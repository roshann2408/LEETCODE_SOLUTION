class Solution {
public:
    long long maximumTotalDamage(vector<int>& power) {
        map<int, int> freq;

        for (int x : power) {
            freq[x]++;
        }

        vector<int> damage;
        vector<long long> gain;

        for (auto& [x, f] : freq) {
            damage.push_back(x);
            gain.push_back(1LL * x * f);
        }

        int n = damage.size();
        vector<long long> dp(n, 0);

        for (int i = 0; i < n; i++) {
            int j = lower_bound(damage.begin(),
                                damage.begin() + i,
                                damage[i] - 2) - damage.begin() - 1;

            long long take = gain[i];

            if (j >= 0) {
                take += dp[j];
            }

            long long skip = (i > 0) ? dp[i - 1] : 0;

            dp[i] = max(take, skip);
        }
        return dp[n - 1];
    }
};