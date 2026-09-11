class Solution {
public:

    bool ispalindrome(string &s, int i, int j) {
        while(i < j) {
            if(s[i] != s[j])
                return false;
            i++;
            j--;
        }
        return true;
    }

    int solve(string &s, int i, int k, vector<int>& dp) {

        if(i >= s.size())
            return 0;

        if(dp[i] != -1)
            return dp[i];

        int ans = solve(s, i + 1, k, dp);  // skip

        for(int j = i + k - 1; j < s.size(); j++) {

            if(ispalindrome(s, i, j)) {
                ans = max(ans, 1 + solve(s, j + 1, k, dp));
            }
        }

        return dp[i] = ans;
    }

    int maxPalindromes(string s, int k) {
        vector<int> dp(s.size(), -1);
        return solve(s, 0, k, dp);
    }
};