class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        vector<vector<int>>pairs;

        for(int i=0;i<ages.size();i++) {
            pairs.push_back({ages[i],scores[i]});
        }
        sort(pairs.begin(),pairs.end());

        vector<int>dp(scores.size());

        int ans=0;

        for(int i=0;i<scores.size();i++) {
            dp[i] = pairs[i][1];

            for(int j=0;j<i;j++) {
                if(pairs[j][1]<=pairs[i][1]) {
                    dp[i] = max(dp[i],dp[j] + pairs[i][1]);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};