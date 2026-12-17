class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);    // Run lengths ending at i / starting at i
        for(int i=1; i<n; i++){
            if(nums[i] >= nums[i-1])    left[i] = left[i-1]+1;
        }
        for(int i=n-2; i>=0; i--){
            if(nums[i] <= nums[i+1])    right[i] = right[i+1]+1;
        }
        // Replace the element next to the longest run to extend it by 1 (capped at n)
        int ans = min(ranges::max(left)+1, n);
        for(int i=1; i<= n-2; i++){
            // Replace nums[i] to join the run before it and the run after it
            if(nums[i-1] <= nums[i+1]){
                ans = max(ans, left[i-1] + 1 + right[i+1]);
            }
        }
        return ans;
    }
};