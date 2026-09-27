class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        map<int, int> mp;

        for (int x : nums) {
            mp[x]++;
        }

        vector<int> ans;

        while (true) {
            bool added = false;

            for (auto &p : mp) {
                if (p.second > 0) {
                    ans.push_back(p.first);
                    p.second--;
                    added = true;
                }
            }
            if (!added) break;
        }
        return ans;
    }
};