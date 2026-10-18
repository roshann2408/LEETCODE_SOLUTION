class Solution {
public:
    bool isPrime(int num) {
        if (num < 2) return false;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) return false;
        }

        return true;
    }

    int diagonalPrime(vector<vector<int>>& nums) {
        int n = nums.size();
        int largest = 0;

        for (int i = 0; i < n; i++) {
            int a = nums[i][i];
            int b = nums[i][n - i - 1];

            if (isPrime(a)) {
                largest = max(largest, a);
            }

            if (isPrime(b)) {
                largest = max(largest, b);
            }
        }
        return largest;
    }
};