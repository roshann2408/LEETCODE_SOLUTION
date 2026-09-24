class Solution {
public:
    vector<long long> getDistances(vector<int>& arr) {
        int n = arr.size();

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[arr[i]].push_back(i);
        }

        vector<long long> ans(n);

        for (auto &p : mp) {
            vector<int>& pos = p.second;
            int m = pos.size();

            vector<long long> prefix(m);
            prefix[0] = pos[0];

            for (int j = 1; j < m; j++) {
                prefix[j] = prefix[j - 1] + pos[j];
            }

            for (int j = 0; j < m; j++) {
                long long leftSum = (j > 0 ? prefix[j - 1] : 0);
                long long leftCount = j;

                long long left = 1LL * pos[j] * leftCount - leftSum;

                long long rightSum = prefix[m - 1] - prefix[j];
                long long rightCount = m - j - 1;

                long long right = rightSum - 1LL * pos[j] * rightCount;

                ans[pos[j]] = left + right;
            }
        }

        return ans;
    }
};