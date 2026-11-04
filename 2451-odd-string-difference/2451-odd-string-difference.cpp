class Solution {
public:
    string oddString(vector<string>& words) {
        map<vector<int>, int> mp;

        int n = words.size();
        for (int i = 0; i < n; i++) {
            vector<int> diff;

            for (int j = 0; j < words[i].size() - 1; j++) {
                diff.push_back(words[i][j + 1] - words[i][j]);
            }

            mp[diff]++;
        }

        //Find the unique difference array
        for (int i = 0; i < n; i++) {
            vector<int> diff;

            for (int j = 0; j < words[i].size() - 1; j++) {
                diff.push_back(words[i][j + 1] - words[i][j]);
            }

            if (mp[diff] == 1) {
                return words[i];
            }
        }
        return "";
    }
};