class Solution {
public:
    vector<vector<int>> dp;

    int solve(vector<int>& arr, int i, int deleted) {
        if (i == 0) {
            if (deleted == 0) return arr[0];
            return -1e9;
        }

        if (dp[i][deleted] != -1e9)
            return dp[i][deleted];

        int x = arr[i];

        if (deleted == 0) {
            return dp[i][deleted] =
                max(x, solve(arr, i - 1, 0) + x);
        }

        return dp[i][deleted] =
            max(
                solve(arr, i - 1, 0),
                solve(arr, i - 1, 1) + x
            );
    }

    int maximumSum(vector<int>& arr) {
        int n = arr.size();

        dp.assign(n, vector<int>(2, -1e9));

        int ans = -1e9;

        for (int i = 0; i < n; i++) {
            ans = max(ans, solve(arr, i, 0));
            ans = max(ans, solve(arr, i, 1));
        }

        return ans;
    }
};