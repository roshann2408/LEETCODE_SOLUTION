class Solution {
public:
    int longestIdealString(string s, int k) {
        vector<int> dp(26, 0);

        for(char ch : s) {
            int curr = ch - 'a';
            int maxi = 0;

            for(int j = 0; j < 26; j++) {
                if(abs(j - curr) <= k) {
                    maxi = max(maxi, dp[j]);
                }
            }

            dp[curr] = maxi + 1;
        }
        return *max_element(dp.begin(), dp.end());
    }
};