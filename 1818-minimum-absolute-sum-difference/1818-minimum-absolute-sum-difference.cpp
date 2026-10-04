class Solution {
public:
    int minAbsoluteSumDiff(vector<int>& nums1, vector<int>& nums2) {

        int n = nums1.size();

        vector<int> sorted = nums1;
        sort(sorted.begin(), sorted.end());

        long long total = 0;
        int maxGain = 0;

        for (int i = 0; i < n; i++) {

            // Original difference
            int oldDiff = abs(nums1[i] - nums2[i]);

            total += oldDiff;

            // nums2[i] ke closest element ko find karo
            auto it = lower_bound(sorted.begin(), sorted.end(), nums2[i]);

            // Right side candidate
            if (it != sorted.end()) {
                int newDiff = abs(*it - nums2[i]);

                int gain = oldDiff - newDiff;

                maxGain = max(maxGain, gain);
            }

            // Left side candidate
            if (it != sorted.begin()) {
                --it;

                int newDiff = abs(*it - nums2[i]);

                int gain = oldDiff - newDiff;

                maxGain = max(maxGain, gain);
            }
        }
        return (total - maxGain) % 1000000007;
    }
};