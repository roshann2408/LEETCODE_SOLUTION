class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();
        long long M = 100000;

        // Case 1: negative present
        if (nums[0] < 0) {

            long long p1 = 1LL * nums[0] * nums[1];
            long long p2 = 1LL * nums[0] * nums[n - 1];
            long long p3 = 1LL * nums[n - 2] * nums[n - 1];

            long long bestPair = max({
                llabs(p1),
                llabs(p2),
                llabs(p3)
            });

            return M * bestPair;
        }

        // Case 2: no negative, zero present
        else if (nums[0] == 0) {

            return M * nums[n - 1] * nums[n - 2];
        }

        // Case 3: all positive
        else {

            return M * nums[n - 1] * nums[n - 2];
        }
    }
};