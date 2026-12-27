class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        unordered_map<string, int> mp;

        for(auto &word : words) {
            mp[word]++;
        }

        int ans = 0;
        bool middle = false;

        for(auto &it : mp) {
            string word = it.first;
            string rev = word;
            reverse(rev.begin(), rev.end());

            if(word == rev) {
                ans += (it.second / 2) * 4;

                if(it.second % 2 == 1 && !middle) {
                    ans += 2;
                    middle = true;
                }
            }
            else if(mp.count(rev)) {
                ans += min(mp[word], mp[rev]) * 4;

                // counting the same pair twice
                mp[rev] = 0;
            }
        }
        return ans;
    }
};