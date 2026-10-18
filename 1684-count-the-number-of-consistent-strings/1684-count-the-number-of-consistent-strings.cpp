class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<char> mp;
        for(char c:allowed) {
            mp.insert(c);
        }
        int ans=0;
    for (string word : words) {
        bool flag = true;

    for (char c : word) {
        if (mp.find(c) == mp.end()) {
            flag = false;
            break;
        }
    }
         if (flag) ans++;
         }
      return ans;
    }
};