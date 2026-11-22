
class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions,
    vector<int>& healths, string directions) {
        
        int n = positions.size();

        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);

        sort(idx.begin(), idx.end(), [&](int a, int b) {
            return positions[a] < positions[b];
        });

        vector<int> st;

        for (int i : idx) {

            if (directions[i] == 'R') {
                st.push_back(i);
            }
            else {
                while (!st.empty() &&
                       directions[st.back()] == 'R' &&
                       healths[i] > 0) {

                    int j = st.back();

                    if (healths[j] > healths[i]) {
                        healths[j]--;
                        healths[i] = 0;
                    }
                    else if (healths[j] < healths[i]) {
                        st.pop_back();
                        healths[j] = 0;
                        healths[i]--;
                    }
                    else {
                        st.pop_back();
                        healths[j] = 0;
                        healths[i] = 0;
                    }
                }
            }
        }
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (healths[i] > 0) {
                ans.push_back(healths[i]);
            }
        }
        return ans;
    }
};