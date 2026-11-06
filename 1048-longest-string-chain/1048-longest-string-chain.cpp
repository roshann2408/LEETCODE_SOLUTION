class Solution {
public:
    bool isPredecessor(string prev, string curr) {
        if (curr.size() != prev.size() + 1)
            return false;

        int i = 0, j = 0;

        while (i < prev.size() && j < curr.size()) {

            if (prev[i] == curr[j]) {
                i++;
                j++;
            }
            else {
                j++;
            }
        }
        return i == prev.size();
    }

    int longestStrChain(vector<string>& words) {

        sort(words.begin(), words.end(),
        [](string &a, string &b) {
            return a.size() < b.size();
        });

        int n = words.size();

        vector<int> dp(n, 1);

        int ans = 1;

        for (int i = 0; i < n; i++) {

            for (int j = 0; j < i; j++) {

                if (isPredecessor(words[j], words[i])) {

                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};