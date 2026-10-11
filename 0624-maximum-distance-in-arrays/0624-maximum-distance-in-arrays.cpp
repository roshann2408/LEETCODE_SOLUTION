
class Solution {
public:
    int maxDistance(vector<vector<int>>& arr) {
        int globalMin = arr[0][0];
        int globalMax = arr[0].back();
        int ans = 0;

        for (int i = 1; i < arr.size(); i++) {
            int mn = arr[i][0];
            int mx = arr[i].back();

            ans = max(ans, max(mx - globalMin, globalMax - mn));

            globalMin = min(globalMin, mn);
            globalMax = max(globalMax, mx);
        }
        return ans;
    }
};
