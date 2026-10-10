class Solution {
public:
    int getMaxLen(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));

        int ans = 0;

        for (int i = 1; i <= n; i++) {
            int x = nums[i - 1];

            if (x > 0) {
                dp[i][0] = dp[i - 1][0] + 1;

                if (dp[i - 1][1] > 0) {
                    dp[i][1] = dp[i - 1][1] + 1;
                }
            }
            else if (x < 0) {
                if (dp[i - 1][1] > 0) {
                    dp[i][0] = dp[i - 1][1] + 1;
                }

                dp[i][1] = dp[i - 1][0] + 1;
            }
            else {
                dp[i][0] = 0;
                dp[i][1] = 0;
            }
            ans = max(ans, dp[i][0]);
        }
        return ans;
    }
};