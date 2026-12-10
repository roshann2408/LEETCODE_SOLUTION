class Solution {
public:
    string decryptMessage(string s) {
        string ans;
        stringstream ss(s);
        string token;

        while(ss >> token) {
            int pos = token.find('#');

            string word = token.substr(0, pos);
            int k = stoi(token.substr(pos + 1)) % 26;

            for(int i = 0; i < word.size(); i++) {
                word[i] = 'a' + (word[i] - 'a' - k + 26) % 26;
            }
            if(!ans.empty()) ans += " ";
            ans += word;
        }
        return ans;
    }
};