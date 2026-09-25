class Solution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        int n = arr.size();

        unordered_map<int, int> pos;
        for (int i = 0; i < n; i++)
            pos[arr[i]] = i;

        vector<vector<int>> dp(n, vector<int>(n, 2));

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                int next = arr[i] + arr[j];

                if (pos.find(next) != pos.end()) {
                    int k = pos[next];

                    if (k > j) {
                        dp[j][k] = dp[i][j] + 1;
                        ans = max(ans, dp[j][k]);
                    }
                }
            }
        }

        return ans;
    }
};