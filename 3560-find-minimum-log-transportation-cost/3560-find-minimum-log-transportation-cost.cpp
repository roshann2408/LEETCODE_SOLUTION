class Solution {
public:
    long long minCuttingCost(int n, int m, int k) {

        if(n <= k && m <= k)
            return 0;

        if(n > k)
            return 1LL * (n - k) * k;

        if(m > k)
            return 1LL * (m - k) * k;

        return 0;
    }
};