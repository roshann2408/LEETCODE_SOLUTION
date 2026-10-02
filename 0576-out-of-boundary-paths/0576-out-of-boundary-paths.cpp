class Solution {
public:
    int dp[50][50][51];
    const int MOD = 1e9 + 7;

    int solve(int r, int c, int moves, int rows, int cols) {
        if (r < 0 || r >= rows || c < 0 || c >= cols)
            return 1;

        if (moves == 0)
            return 0;

        if (dp[r][c][moves] != -1)
            return dp[r][c][moves];

        long long ans = 0;

        ans += solve(r - 1, c, moves - 1, rows, cols);
        ans += solve(r + 1, c, moves - 1, rows, cols);
        ans += solve(r, c - 1, moves - 1, rows, cols);
        ans += solve(r, c + 1, moves - 1, rows, cols);

        return dp[r][c][moves] = ans % MOD;
    }

    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        memset(dp, -1, sizeof(dp));

        return solve(startRow, startColumn, maxMove, m, n);
    }
};