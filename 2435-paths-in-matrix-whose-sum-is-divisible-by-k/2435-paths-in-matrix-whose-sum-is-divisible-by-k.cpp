class Solution {
public:
    int m, n, k;
    const int MOD = 1e9 + 7;

    int solve(vector<vector<int>>& grid, int i, int j, int rem,
              vector<vector<vector<int>>>& dp) {

        if(i >= m || j >= n)
            return 0;

        rem = (rem + grid[i][j]) % k;

        if(i == m-1 && j == n-1)
            return rem == 0;

        if(dp[i][j][rem] != -1)
            return dp[i][j][rem];

        int down = solve(grid, i+1, j, rem, dp);
        int right = solve(grid, i, j+1, rem, dp);

        return dp[i][j][rem] = (down + right) % MOD;
    }

    int numberOfPaths(vector<vector<int>>& grid, int k) {
        m = grid.size();
        n = grid[0].size();
        this->k = k;

        vector<vector<vector<int>>> dp(
            m, vector<vector<int>>(n, vector<int>(k, -1))
        );

        return solve(grid, 0, 0, 0, dp);
    }
};