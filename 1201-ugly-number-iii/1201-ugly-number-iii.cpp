#include <bits/stdc++.h>
#include <numeric>
using namespace std;

class Solution {
public:
    long long lcmCap(long long x, long long y, long long limit) {
        long long g = gcd(x, y);
        x /= g;

        if (x > limit / y)
            return limit + 1;

        return x * y;
    }
    long long count(long long mid, int a, int b, int c) {

        long long ab = lcmCap(a, b, mid);
        long long bc = lcmCap(b, c, mid);
        long long ac = lcmCap(a, c, mid);

        long long abc = lcmCap(ab, c, mid);

        return mid/a + mid/b + mid/c
             - mid/ab - mid/bc - mid/ac
             + mid/abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long low = 1;
        long long high = 4e9;

        while(low < high) {

            long long mid = low + (high - low) / 2;

            if(count(mid, a, b, c) >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
};