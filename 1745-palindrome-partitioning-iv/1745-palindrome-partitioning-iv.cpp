class Solution {
public:

    bool ispalindrome(string &s, int i, int j, vector<vector<int>>& dp) {

        if(i >= j)
            return true;

        if(dp[i][j] != -1)
            return dp[i][j];

        if(s[i] != s[j])
            return dp[i][j] = false;

        return dp[i][j] = ispalindrome(s, i + 1, j - 1, dp);
    }

    bool checkPartitioning(string s) {

        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        for(int i = 0; i < n - 2; i++) {

            if(!ispalindrome(s, 0, i, dp))
                continue;

            for(int j = i + 1; j < n - 1; j++) {

                if(ispalindrome(s, i + 1, j, dp) &&
                   ispalindrome(s, j + 1, n - 1, dp)) {

                    return true;
                }
            }
        }

        return false;
    }
};