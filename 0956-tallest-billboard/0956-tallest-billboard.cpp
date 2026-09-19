class Solution {
public:
    int dp[1001][10001];
    int solve(vector<int>& rods, int i, int diff) {

        if(i == rods.size()) {
            if(diff == 0) return 0;
            return -1e9;
        }
        if(dp[i][diff+5000] != -1) {
           return dp[i][diff+5000];
        }

        // skip
        int skip = solve(rods, i + 1, diff);

        // left
        int left = solve(rods, i + 1, diff + rods[i]);

        // right
        int right = rods[i] + solve(rods, i + 1, diff - rods[i]);

        return dp[i][diff+5000] = max({skip, left, right});
    }

    int tallestBillboard(vector<int>& rods) {
        memset(dp,-1,sizeof(dp));
        return solve(rods, 0, 0);
    }
};