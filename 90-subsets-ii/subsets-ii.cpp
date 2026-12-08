class Solution {
public:

    void solve(vector<int>& nums, vector<vector<int>>& result,
               vector<int>& temp, int idx) {

        result.push_back(temp);

        for (int i = idx; i < nums.size(); i++) {

            if (i > idx && nums[i] == nums[i-1]) {
                continue;
            }

            temp.push_back(nums[i]);

            solve(nums, result, temp, i + 1);

            temp.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        vector<vector<int>> result;
        vector<int> temp;

        sort(begin(nums), end(nums));

        solve(nums, result, temp, 0);

        return result;
    }
};