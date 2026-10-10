
class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        vector<int> freq(100001, 0);

        long long k = 1LL * k1 + k2;

        for (int i = 0; i < n; i++) {
            int d = abs(nums1[i] - nums2[i]);
            freq[d]++;
        }

        for (int d = 100000; d > 0 && k > 0; d--) {
            if (freq[d] == 0)
                continue;

            int count = freq[d];
            long long moves = min(k, 1LL * count);

            freq[d] -= moves;
            freq[d - 1] += moves;
            k -= moves;
        }

        long long ans = 0;

        for (int d = 1; d <= 100000; d++) {
            ans += 1LL * d * d * freq[d];
        }
        return ans;
    }
};
