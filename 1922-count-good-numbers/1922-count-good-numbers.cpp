class Solution {
public:
    const long long MOD = 1000000007;

    long long power(long long x, long long n) {
        //implementation of pow function
        long long output = 1;

        while (n > 0) {
            if (n % 2 == 1) {
                output = (output * x) % MOD;
                n--;
            } else {
                x = (x * x) % MOD;
                n /= 2;
            }
        }

        return output;
    }

    int countGoodNumbers(long long n) {
        long long even = (n + 1) / 2;
        long long odd = n / 2;

        return (power(5, even) * power(4, odd)) % MOD;
    }
};