class Solution {
public:
    int knightDialer(int n) {
        const int MOD = 1e9 + 7;

        vector<vector<int>> adj = {
            {4, 6},       // 0
            {6, 8},       // 1
            {7, 9},       // 2
            {4, 8},       // 3
            {0, 3, 9},    // 4
            {},           // 5
            {0, 1, 7},    // 6
            {2, 6},       // 7
            {1, 3},       // 8
            {2, 4}        // 9
        };

        vector<vector<long long>> dp(n + 1, vector<long long>(10, 0));

        // Base case
        for(int j = 0; j < 10; j++) {
            dp[1][j] = 1;
        }

        // DP transitions
        for(int i = 1; i < n; i++) {
            
            for(int j = 0; j < 10; j++) {
                for(int k : adj[j]) {
                    dp[i + 1][k] = (dp[i + 1][k] + dp[i][j]) % MOD;
                }

            }
        }
        // Calculating answer
        long long ans = 0;

        for(int j = 0; j < 10; j++) {
            ans = (ans + dp[n][j]) % MOD;
        }
        return ans;
    }
};