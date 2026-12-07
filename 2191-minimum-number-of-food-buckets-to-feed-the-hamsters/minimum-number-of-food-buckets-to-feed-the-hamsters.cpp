class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size(),ans=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='.' || hamsters[i]=='D') continue;
            if(i-1>=0 && hamsters[i-1]=='D') continue;
            if(i+1<n && hamsters[i+1]=='.') hamsters[i+1]='D';
            else if(i-1>=0 && hamsters[i-1]=='.') hamsters[i-1]='D';
            else return -1;
            ans++;
        }
        return ans;
    }
};