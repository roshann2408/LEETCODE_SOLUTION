class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            long long sum = 0;
            unordered_set<int> seen;

            for (int j = i; j < n; j++) {
                sum += nums[j];

                int rem = ((sum % k) + k) % k;

                // Case 1
                if (rem == 0) {
                    ans = max(ans, j - i + 1);
                }

                // Case 2
                int x = (2LL * nums[j] % k + k) % k;
                seen.insert(x);

                if (seen.count(rem)) {
                    ans = max(ans, j - i + 1);
                }
            }
        }
        return ans;
    }
};