class Solution {
public:
    long long minimumPerimeter(long long neededApples) {
        long long low = 1, high = 1000000;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long apples = 2LL * mid * (mid + 1) * (2 * mid + 1);

            if (apples >= neededApples) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return 8LL * low;
    }
};