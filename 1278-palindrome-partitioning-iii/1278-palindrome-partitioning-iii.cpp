class Solution {
public:

    int ispalindrome(string s) {
        int i = 0;
        int j = s.size() - 1;
        int cnt = 0;

        while (i < j) {
            if (s[i] != s[j]) {
                cnt++;
            }

            i++;
            j--;
        }

        return cnt;
    }

    int solve(string &s, int i, int k, vector<vector<int>>& dp) {

        if (k == 1) {
            return ispalindrome(s.substr(i));
        }

        if (dp[i][k] != -1) {
            return dp[i][k];
        }

        int ans = INT_MAX;
        string curr = "";

        for (int j = i; j <= s.size() - k; j++) {

            curr.push_back(s[j]);

            int cost = ispalindrome(curr);

            int right = solve(s, j + 1, k - 1, dp);

            ans = min(ans, cost + right);
        }

        return dp[i][k] = ans;
    }

    int palindromePartition(string s, int k) {

        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(k + 1, -1));

        return solve(s, 0, k, dp);
    }
};