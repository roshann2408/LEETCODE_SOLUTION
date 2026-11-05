class Solution {
public:
    int maxConsecutive(int bottom, int top, vector<int>& special) {
        sort(special.begin(), special.end());

        int n = special.size();
        int ans = 0;

        // Left gap
        int left = special[0] - bottom;
        ans = max(ans, left);

        // Middle gaps
        for(int i = 1; i < n; i++) {
            int cnt = special[i] - special[i-1] - 1;
            ans = max(ans, cnt);
        }

        // Right gap
        int right = top - special.back();
        ans = max(ans, right);

        return ans;
    }
};