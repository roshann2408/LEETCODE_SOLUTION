class Solution {
public:
    int maxSubstrings(string word) {
        int n = word.size();
        vector<int> first(26, -1);

        int ans = 0;
        int i = 0;

        while (i < n) {
            int ch = word[i] - 'a';

            if (first[ch] == -1) {
                first[ch] = i;
            }
            else if (i - first[ch] + 1 >= 4) {
                ans++;

                // Start searching after the selected substring
                first.assign(26, -1);
            }
            i++;
        }
        return ans;
    }
};