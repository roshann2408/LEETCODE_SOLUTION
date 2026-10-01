class Solution {
public:
    int maxSumTwoNoOverlap(vector<int>& nums, int firstLen, int secondLen) {
        int n = nums.size();

        vector<int> pre(n + 1, 0);

        for (int i = 0; i < n; i++)
            pre[i + 1] = pre[i] + nums[i];

        int ans = 0;

        for (int i = 0; i + firstLen <= n; i++) {
            int sum1 = pre[i + firstLen] - pre[i];

            for (int j = i + firstLen; j + secondLen <= n; j++) {
                int sum2 = pre[j + secondLen] - pre[j];

                ans = max(ans, sum1 + sum2);
            }
        }

        for (int i = 0; i + secondLen <= n; i++) {
            int sum1 = pre[i + secondLen] - pre[i];

            for (int j = i + secondLen; j + firstLen <= n; j++) {
                int sum2 = pre[j + firstLen] - pre[j];

                ans = max(ans, sum1 + sum2);
            }
        }
        return ans;
    }
};