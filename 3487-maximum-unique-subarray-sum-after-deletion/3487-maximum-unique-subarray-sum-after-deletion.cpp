class Solution {
public:
    int maxSum(vector<int>& nums) {
        int totalSum = 0;
        int maxSum = LLONG_MIN;

        unordered_set<int> s;

        for (int x : nums) {

            if (x > 0 && s.find(x) == s.end()) {
                s.insert(x);
                totalSum += x;
            }

            maxSum = max(maxSum, totalSum);
        }

        // IF THERE IS no positive element
        if (totalSum == 0)
            return *max_element(nums.begin(), nums.end());

        return maxSum;
    }
};