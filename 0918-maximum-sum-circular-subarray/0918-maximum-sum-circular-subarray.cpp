class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = 0;
        int sum = 0;
        int maxSum = INT_MIN;

        // Maximum Kadane
        for (int x : nums) {
            total += x;

            sum += x;
            maxSum = max(maxSum, sum);

            if (sum < 0)
                sum = 0;
        }

        if (maxSum < 0)
            return maxSum;

        // Minimum Kadane
        sum = 0;
        int minSum = INT_MAX;

        for (int x : nums) {
            sum += x;

            minSum = min(minSum, sum);

            if (sum > 0)
                sum = 0;
        }

        return max(maxSum, total - minSum);
    }
};