class Solution {
public:
    int totalSteps(vector<int>& nums) {

        int n = nums.size();

        vector<int> dp(n, 0);
        stack<int> st;

        int ans = 0;

        for (int i = 0; i < n; i++) {
            int steps = 0;
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                steps = max(steps, dp[st.top()]);

                st.pop();
            }

            if (!st.empty()) {
                dp[i] = steps + 1;
            }

            ans = max(ans, dp[i]);

            st.push(i);
        }
        return ans;
    }
};