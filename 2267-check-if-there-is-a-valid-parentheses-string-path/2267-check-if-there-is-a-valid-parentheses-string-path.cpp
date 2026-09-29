class Solution {
public:
    int n, m;
    int dp[101][101][201];

    bool solve(int i, int j, int balance, vector<vector<char>>& grid) {

        if (balance < 0)
            return false;

        if (i == n - 1 && j == m - 1)
            return balance == 0;

        if (dp[i][j][balance] != -1)
            return dp[i][j][balance];

        bool down = false;
        bool right = false;

        if (i + 1 < n) {
            int newBalance = balance;

            if (grid[i + 1][j] == '(')
                newBalance++;
            else
                newBalance--;

            down = solve(i + 1, j, newBalance, grid);
        }

        if (j + 1 < m) {
            int newBalance = balance;

            if (grid[i][j + 1] == '(')
                newBalance++;
            else
                newBalance--;

            right = solve(i, j + 1, newBalance, grid);
        }

        return dp[i][j][balance] = down || right;
    }

    bool hasValidPath(vector<vector<char>>& grid) {
        n = grid.size();
        m = grid[0].size();

        memset(dp, -1, sizeof(dp));

        if (grid[0][0] == ')')
            return false;

        return solve(0, 0, 1, grid);
    }
}; 