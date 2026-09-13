class Solution {
public:
    int dp[100005];

    int solve(int n) {
        if (n == 0)
             return 0;

        if (dp[n] != -1)
             return dp[n];

        int ans = 1e9;

        for (int k = 1; k * (k + 1) / 2 <= n; k++) {

            int points = k * (k + 1) / 2;

            if (points == n) {
                ans = min(ans, k);
            }
            else {
                ans = min(ans, k + 1 + solve(n - points));
            }
        }

        return dp[n] = ans;
    }

    int minDays(int n) {
        memset(dp, -1, sizeof(dp));
        return solve(n);
    }
};