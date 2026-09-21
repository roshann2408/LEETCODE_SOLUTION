class Solution {
public:

    long long kadane(vector<long long>& delta) {
        long long curr = 0;
        long long best = 0;

        for (long long x : delta) {
            curr = max(0LL, curr + x);
            best = max(best, curr);
        }

        return best;
    }

    long long maxValue(vector<int>& nums) {

        int n = nums.size();

        //Original pulse
        long long original = 0;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0)
                original += nums[i];
            else
                original -= nums[i];
        }

        //Delta for pairs starting at even index
        vector<long long> evenDelta;

        for (int i = 0; i + 1 < n; i += 2) {
            long long a = nums[i];
            long long b = nums[i + 1];

            evenDelta.push_back(2LL * (b - a));
        }

        //Delta for pairs starting at odd index
        vector<long long> oddDelta;

        for (int i = 1; i + 1 < n; i += 2) {
            long long a = nums[i];
            long long b = nums[i + 1];

            oddDelta.push_back(2LL * (a - b));
        }

        // 4. Maximum possible gain
        long long bestDelta = max(
            kadane(evenDelta),
            kadane(oddDelta)
        );

        return original + bestDelta;
    }
};