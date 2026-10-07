class Solution {
public:
    unordered_set<string> st;
    int n;
    int maxLen;

    void solve(string &s, int i, string &curr, int count) {

        if (i == n) {
            if (count == 0) {
                if (curr.length() > maxLen) {
                    st.clear();
                    maxLen = curr.length();
                    st.insert(curr);
                }
                else if (curr.length() == maxLen) {
                    st.insert(curr);
                }
            }
            return;
        }

        // Normal character
        if (s[i] != '(' && s[i] != ')') {
            curr.push_back(s[i]);

            solve(s, i + 1, curr, count);

            curr.pop_back();
            return;
        }

        // TAKE '('
        if (s[i] == '(') {
            curr.push_back('(');

            solve(s, i + 1, curr, count + 1);

            curr.pop_back();
        }

        // TAKE ')'
        else {
            if (count > 0) {
                curr.push_back(')');

                solve(s, i + 1, curr, count - 1);

                curr.pop_back();
            }
        }

        // SKIP current parenthesis
        solve(s, i + 1, curr, count);
    }

    vector<string> removeInvalidParentheses(string s) {
        n = s.length();
        maxLen = 0;
        st.clear();

        string curr = "";

        solve(s, 0, curr, 0);

        return vector<string>(st.begin(), st.end());
    }
};