class Solution {
public:
    vector<int> executeInstructions(int n, vector<int>& startPos, string s) {
        vector<int> ans;
        int m = s.size();

        for (int i = 0; i < m; i++) {

            int r = startPos[0];
            int c = startPos[1];
            int count = 0;

            for (int j = i; j < m; j++) {

                // Perform instruction
                if (s[j] == 'R') {
                    c++;
                }
                else if (s[j] == 'L') {
                    c--;
                }
                else if (s[j] == 'U') {
                    r--;
                }
                else if (s[j] == 'D') {
                    r++;
                }

                // Check boundary
                if (r < 0 || r >= n || c < 0 || c >= n) {
                    break;
                }

                count++;
            }
            ans.push_back(count);
        }
        return ans;
    }
};