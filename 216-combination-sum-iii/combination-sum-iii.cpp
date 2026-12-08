class Solution {
public:

    void solve(int start, int k, int n,
               vector<int>& curr,
               vector<vector<int>>& result) {

        // Base condition
        if (curr.size() == k && n == 0) {
            result.push_back(curr);
            return;
        }

        if (curr.size() >= k || n <= 0) {
            return;
        }

        // Loop from start to 9
        for (int i = start; i <= 9; i++) {

            // Pick
            curr.push_back(i);

            // Recursive call
            solve(i + 1, k, n - i, curr, result);

            // Backtracking
            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {

        vector<vector<int>> result;
        vector<int> curr;

        solve(1, k, n, curr, result);

        return result;
    }
};