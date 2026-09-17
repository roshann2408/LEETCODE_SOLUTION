class Solution {
public:
    int minDeletionSize(vector<string>& strs) {

        int n = strs.size();
        int m = strs[0].size();

        int ans = 0;

        vector<bool> fixed(n - 1, false);

        for(int c = 0; c < m; c++) {

            bool del = false;

            // Check whether this column creates wrong order
            for(int i = 0; i < n - 1; i++) {

                if(!fixed[i] && strs[i][c] > strs[i+1][c]) {
                    del = true;
                    break;
                }
            }
            if(del) {
                ans++;
                continue;
            }

            // Keep this column
            for(int i = 0; i < n - 1; i++) {

                if(strs[i][c] < strs[i+1][c]) {
                    fixed[i] = true;
                }
            }
        }

        return ans;
    }
};