class Solution {
public:
    int solve(vector<vector<int>>& matrix, int i, int j,
              vector<vector<int>>& dp) {

        if(dp[i][j] != 0)
            return dp[i][j];

        int ans = 1;
        // for left,right,up or down.
        if(i > 0 && matrix[i-1][j] > matrix[i][j])
            ans = max(ans, 1 + solve(matrix, i-1, j, dp));

        if(i + 1 < matrix.size() && matrix[i+1][j] > matrix[i][j])
            ans = max(ans, 1 + solve(matrix, i+1, j, dp));

        if(j > 0 && matrix[i][j-1] > matrix[i][j])
            ans = max(ans, 1 + solve(matrix, i, j-1, dp));

        if(j + 1 < matrix[0].size() && matrix[i][j+1] > matrix[i][j])
            ans = max(ans, 1 + solve(matrix, i, j+1, dp));

        return dp[i][j] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int ans = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                ans = max(ans, solve(matrix, i, j, dp));
            }
        }
        return ans;
    }
};