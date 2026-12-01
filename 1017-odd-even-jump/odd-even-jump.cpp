class Solution {
public:
    int oddEvenJumps(vector<int>& arr) {

        int n=arr.size();

        vector<pair<int,int>>nums(n);

        for(int i=0;i<arr.size();i++){
            nums[i]=make_pair(arr[i],i);
        }

        vector<int>odd(n,-1);

        sort(nums.begin(),nums.end(),[](pair<int,int>a,pair<int,int>b){

            if(a.first!=b.first){
                return a.first<b.first;
            }else{
                return a.second<b.second;
            }

        });

        stack<pair<int,int>>s;

        for(int i=n-1;i>=0;i--){

            while(!s.empty() && s.top().second<=nums[i].second){
                s.pop();
            }

            if(!s.empty()){
                odd[nums[i].second]=s.top().second;
            }

            s.push(nums[i]);
        }

        while(!s.empty())s.pop();

        vector<int>even(n,-1);

        sort(nums.begin(),nums.end(),[](pair<int,int>a,pair<int,int>b){

            if(a.first!=b.first){
                return a.first>b.first;
            }else{
                return a.second<b.second;
            }
        });

        for(int i=n-1;i>=0;i--){
            while(!s.empty() && s.top().second<=nums[i].second){
                s.pop();
            }
            if(!s.empty()){
                even[nums[i].second]=s.top().second;
            }
            s.push(nums[i]);
        }


        vector<vector<bool>>dp(n,vector<bool>(2,false));

        dp[n-1][0]=true;
        dp[n-1][1]=true;


        for(int i=n-2;i>=0;i--){

            int ind1=odd[i];
            int ind2=even[i];

            if(ind1==-1){
                dp[i][0]=false;
            }else{
                dp[i][0]=dp[ind1][1];
            }

            if(ind2==-1){
                dp[i][1]=false;

            }else{
                dp[i][1]=dp[ind2][0];
            }



            

        }

        int ans=0;

        for(int i=0;i<n;i++){
            if(dp[i][0]){
                ans++;
            }
        }

        return ans;

        

        
    }
};