class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m = accounts.size();
        int n = accounts[0].size();

        long long sum = 0;
        int ans=0;

        for(int i=0;i<m;i++) {
            sum=0;
            for(int j=0;j<n;j++) {
                sum+=accounts[i][j];
                 ans=max(ans,(int)sum);
            }
        }
        return ans;
    }
};