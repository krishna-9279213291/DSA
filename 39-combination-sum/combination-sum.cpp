class Solution {
public:

    void solution(vector<int>& arr, int idx, int target,
                  vector<vector<int>>& ans, vector<int>& combin) {

        if (target == 0) {
            ans.push_back(combin);
            return;
        }

        if (idx == arr.size() || target < 0) return;

        // Pick element (same index allowed)
        combin.push_back(arr[idx]);

        solution(arr, idx, target - arr[idx], ans, combin);

        // Backtracking
        combin.pop_back();

        // Not pick element
        solution(arr, idx + 1, target, ans, combin);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> combin;

        solution(candidates, 0, target, ans, combin);

        return ans;
    }
};