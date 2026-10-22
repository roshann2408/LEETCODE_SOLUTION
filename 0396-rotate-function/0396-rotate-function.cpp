class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0, F = 0;

        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
            F += 1LL * i * nums[i];
        }

        long long ans = F;

        for (int i = n - 1; i > 0; i--) {
            F = F + totalSum - 1LL * n * nums[i];
            ans = max(ans, F);
        }
        return static_cast<int>(ans);
    }
};
/*
observation is last number is becoming zero and rest number increase by 1 . 
*/