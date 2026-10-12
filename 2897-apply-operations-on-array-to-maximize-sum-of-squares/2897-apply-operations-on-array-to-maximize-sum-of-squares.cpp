class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
        const long long MOD = 1e9 + 7;
        unordered_map<int, int> count;

        for (int num : nums) {
            int b = 0;
            while (num > 0) {
                if (num % 2 == 1)
                    count[b]++;

                num /= 2;
                b++;
            }
        }

        long long result = 0;

        while (k--) {
            long long curr = 0;

            for (int b = 0; b < 32; b++) {
                if (count[b] > 0) {
                    count[b]--;
                    curr += (1LL << b);
                }
            }
            result = (result + curr * curr) % MOD;
        }
        return result;
    }
};