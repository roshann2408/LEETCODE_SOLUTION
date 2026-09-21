class Solution {
public:
    unordered_map<long long, long long> dp;

    long long solve(long long n) {
        if(n <= 1)
            return n;

        if(dp.count(n))
            return dp[n];

        long long two = (n % 2) + 1 + solve(n / 2);

        long long three = (n % 3) + 1 + solve(n / 3);

        return dp[n] = min(two, three);
    }

    int minDays(int n) {
        return solve(n);
    }
};