class Solution {
public:
    int solve(vector<int>& nums, int i, int mid, vector<int>& dp) {
        if(i >= nums.size())
            return 0;

        if(dp[i] != -1)
            return dp[i];

        // skip
        int skip = solve(nums, i + 1, mid, dp);

        int rob = 0;

        // rob only if capability allows it
        if(nums[i] <= mid) {
            rob = 1 + solve(nums, i + 2, mid, dp);
        }

        return dp[i] = max(rob, skip);
    }

    int minCapability(vector<int>& nums, int k) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());

        while(low < high) {
            int mid = low + (high - low) / 2;

            vector<int> dp(nums.size(), -1);

            if(solve(nums, 0, mid, dp) >= k) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};