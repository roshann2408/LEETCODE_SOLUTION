class Solution {
public:
    const int MOD = 1e9 + 7;
    vector<vector<vector<int>>> dp;

    vector<int> solve(vector<string>& board, int i, int j) {

        if(i < 0 || j < 0 || board[i][j] == 'X')
            return {-1, 0};

        if(board[i][j] == 'E')
            return {0, 1};

        if(dp[i][j][0] != -2)
            return dp[i][j];

        vector<int> up = solve(board, i - 1, j);
        vector<int> left = solve(board, i, j - 1);
        vector<int> diagonal = solve(board, i - 1, j - 1);

        int maxScore = max({up[0], left[0], diagonal[0]});

        if(maxScore == -1)
            return dp[i][j] = {-1, 0};

        long long ways = 0;

        if(up[0] == maxScore)
            ways += up[1];

        if(left[0] == maxScore)
            ways += left[1];

        if(diagonal[0] == maxScore)
            ways += diagonal[1];

        ways %= MOD;

        int val = 0;

        if(board[i][j] >= '0' && board[i][j] <= '9')
            val = board[i][j] - '0';

        return dp[i][j] = {maxScore + val, (int)ways};
    }

    vector<int> pathsWithMaxScore(vector<string>& board) {

        int n = board.size();

        dp.assign(n, vector<vector<int>>(n, vector<int>(2, -2)));

        vector<int> ans = solve(board, n - 1, n - 1);

        if(ans[0] == -1)
            return {0, 0};

        return ans;
    }
};