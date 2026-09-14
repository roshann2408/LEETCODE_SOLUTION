class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' ||
               c == 'o' || c == 'u';
    }

    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        
        vector<int> temp;

        // Mark valid words with 1, otherwise 0
        for(int i = 0; i < words.size(); i++) {
            if(isVowel(words[i][0]) && isVowel(words[i].back()))
                temp.push_back(1);
            else
                temp.push_back(0);
        }

        // Prefix sum
        vector<int> prefix(temp.size());
        prefix[0] = temp[0];

        for(int i = 1; i < temp.size(); i++) {
            prefix[i] = prefix[i-1] + temp[i];
        }

        // Answer queries
        vector<int> ans;

        for(int i = 0; i < queries.size(); i++) {
            int l = queries[i][0];
            int r = queries[i][1];

            if(l == 0)
                ans.push_back(prefix[r]);
            else
                ans.push_back(prefix[r] - prefix[l-1]);
        }

        return ans;
    }
};