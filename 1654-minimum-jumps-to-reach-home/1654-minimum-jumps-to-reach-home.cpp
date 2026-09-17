class Solution {
public:

    int solve(int pos, int back, int a, int b, int x,
              unordered_set<int>& blocked,
              vector<vector<int>>& dp,
              vector<vector<bool>>& visiting) {

        if(pos == x) {
            return 0;
        }

        if(pos < 0 || pos > 6000) {
            return 1e9;
        }

        if(blocked.count(pos)) {
            return 1e9;
        }

        if(visiting[pos][back]) {
            return 1e9;
        }

        if(dp[pos][back] != -1)
            return dp[pos][back];

        visiting[pos][back] = true;

        // forward
        int forward = solve(pos + a, 0, a, b, x,
                            blocked, dp, visiting);

        // backward
        int backward = 1e9;

        if(back == 0) {
            backward = solve(pos - b, 1, a, b, x,
                             blocked, dp, visiting);
        }

        visiting[pos][back] = false;

        return dp[pos][back] = 1 + min(forward, backward);
    }

    int minimumJumps(vector<int>& forbidden, int a, int b, int x) {

        unordered_set<int> blocked;

        for(int p : forbidden)
            blocked.insert(p);

        vector<vector<int>> dp(6001, vector<int>(2, -1));

        vector<vector<bool>> visiting(6001, vector<bool>(2, false));

        int ans = solve(0, 0, a, b, x, blocked, dp, visiting);

        return ans >= 1e9 ? -1 : ans;
    }
};