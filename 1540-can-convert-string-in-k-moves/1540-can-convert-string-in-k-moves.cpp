class Solution {
public:
    bool canConvertString(string s, string t, int k) {

        if(s.size() != t.size()) return false;

        vector<int> freq(26, 0);

        for(int i = 0; i < s.size(); i++) {
            int diff = (t[i] - s[i] + 26) % 26;
            if(diff == 0) continue;

            freq[diff]++;
        }

        for(int diff = 1; diff <= 25; diff++) {

            if(freq[diff] == 0) continue;

            int lastMove = diff + (freq[diff] - 1) * 26;

            if(lastMove > k)
                return false;
        }

        return true;
    }
};