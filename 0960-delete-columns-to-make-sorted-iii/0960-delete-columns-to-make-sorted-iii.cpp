class Solution {
public:
    int minDeletionSize(vector<string>& strs) {

        int n = strs[0].size();

        vector<int> col(n, 1);

        for(int i = 0; i < n; i++) {

            for(int j = 0; j < i; j++) {

                bool valid = true;

                // Check every string
                for(int k = 0; k < strs.size(); k++) {

                    if(strs[k][j] > strs[k][i]) {
                        valid = false;
                        break;
                    }
                }

                if(valid) {
                    col[i] = max(col[i], col[j] + 1);
                }
            }
        }

        int longest = 0;

        for(int i = 0; i < n; i++) {
            longest = max(longest, col[i]);
        }

        return n - longest;
    }
};