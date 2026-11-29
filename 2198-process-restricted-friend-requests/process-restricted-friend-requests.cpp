class Solution {
    public:
        vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
            vector<bool> res(requests.size(), false);
            vector<unordered_set<int>> enemies(n);
            vector<int> friends(n);
            for (int i = 0; i < n; i++) {
                friends[i] = i;
            }

             for (auto& r : restrictions) {
                 enemies[r[0]].insert(r[1]);
                 enemies[r[1]].insert(r[0]);
            }

             for (int i = 0; i < requests.size(); i++) {
                  int personA = findRootFriend(friends, requests[i][0]);
                  int personB = findRootFriend(friends, requests[i][1]);
            unordered_set<int>& personAEnemies = enemies[personA];
            unordered_set<int>& personBEnemies = enemies[personB];

           if (personA == personB) {
               res[i] = true;

         } else if (!personAEnemies.count(personB) && !personBEnemies.count(personA)) {

       // merge: B's root goes under A's root
           friends[personB] = personA;

       // add all of B's enemies to A's enemies

    personAEnemies.insert(personBEnemies.begin(), personBEnemies.end());

      // tell each of B's enemies that A is now their enemy
      
      for (int k : personBEnemies) {
           enemies[k].insert(personA);

   }

      res[i] = true;
    } 
      else {
      res[i] = false;
    
    }
}

      return res;
 }

      private:
        int findRootFriend(vector<int>& friends, int i) {
          if (friends[i] == i) {
            return i;

  }
   return findRootFriend(friends, friends[i]);
     }
};