class Solution {
public:
    void solve(string& temp, int open, int close,
               int n, vector<string>& res) {

        if(temp.length() == 2 * n) {
            res.push_back(temp);
            return;
        }
        if(open < n) {
            temp.push_back('(');          // push
            solve(temp, open + 1, close, n, res);
            temp.pop_back();              // pop
        }
        if(close < open) {
            temp.push_back(')');
            solve(temp, open, close + 1, n, res);
            temp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string temp = "";

        solve(temp, 0, 0, n, res);

        return res;
    }
};