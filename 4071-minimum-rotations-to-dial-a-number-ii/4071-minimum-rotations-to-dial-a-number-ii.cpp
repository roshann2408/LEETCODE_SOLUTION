class Solution {
public:
    int minRotations(int n, string s) {

        vector<int> prefix(n, 0);

        // Adjacent rotation costs
        for (int i = 1; i < n; i++) {
            int diff = abs(s[i] - s[i - 1]);
            int rotation = min(diff, 10 - diff);

            prefix[i] = prefix[i - 1] + rotation;
        }

        // No reversal
        int diff = abs(s[0] - '0');
        int startCost = min(diff, 10 - diff);

        int ans = startCost + prefix[n - 1];

        // k = 0
        // Reverse the whole string
        int reversedWhole = abs(s[n - 1] - '0');
        reversedWhole = min(reversedWhole, 10 - reversedWhole);

        reversedWhole += prefix[n - 1];

        ans = min(ans, reversedWhole);

        // k = 1 ... n-1
        for (int k = 1; k < n; k++) {

            // Cost before suffix
            int before = prefix[k - 1];

            // Cost inside suffix
            int inside = prefix[n - 1] - prefix[k];

            // Normal:
            // s[k-1] -> s[k] -> ... -> s[n-1]
            int diff1 = abs(s[k] - s[k - 1]);
            int normalFirst = min(diff1, 10 - diff1);

            int normal = normalFirst + inside;

            // Reverse:
            // s[k-1] -> s[n-1] -> ... -> s[k]
            int diff2 = abs(s[n - 1] - s[k - 1]);
            int reverseFirst = min(diff2, 10 - diff2);

            int reversed = reverseFirst + inside;

            int total = startCost + before + min(normal, reversed);

            ans = min(ans, total);
        }
        return ans;
    }
};