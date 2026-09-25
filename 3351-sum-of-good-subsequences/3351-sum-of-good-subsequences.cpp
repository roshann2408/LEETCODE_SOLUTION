class Solution {
public:
    int sumOfGoodSubsequences(vector<int>& nums) {
        const long long MOD = 1e9 + 7;
        const int MAX = 100005;

        vector<long long> dp(MAX, 0);
        vector<long long> sum(MAX, 0);

        for (int num : nums) {
            dp[num] = (dp[num] + 1) % MOD;
            sum[num] = (sum[num] + num) % MOD;

            if (num - 1 >= 0 && dp[num - 1] > 0) {
                dp[num] = (dp[num] + dp[num - 1]) % MOD;
                sum[num] = (sum[num] + sum[num - 1]
                         + dp[num - 1] * num) % MOD;
            }

            if (num + 1 < MAX && dp[num + 1] > 0) {
                dp[num] = (dp[num] + dp[num + 1]) % MOD;
                sum[num] = (sum[num] + sum[num + 1]
                         + dp[num + 1] * num) % MOD;
            }
        }

        long long ans = 0;

        for (int i = 0; i < MAX; i++) {
            ans = (ans + sum[i]) % MOD;
        }

        return ans;
    }
};