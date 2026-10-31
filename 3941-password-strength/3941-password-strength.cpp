class Solution {
public:
    int passwordStrength(string password) {
        unordered_set<char> st;
        int ans = 0;

        for (char c : password) {
            if (!st.insert(c).second) continue;

            if (c >= 'a' && c <= 'z') {
                ans++;
            }
            else if (c >= 'A' && c <= 'Z') {
                ans += 2;
            }
            else if (isdigit(c)) {
                ans += 3;
            }
            else {
                ans += 5;
            }
        }
        return ans;
    }
};