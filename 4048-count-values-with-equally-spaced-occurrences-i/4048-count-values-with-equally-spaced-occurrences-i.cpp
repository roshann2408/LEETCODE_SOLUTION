class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {

        unordered_map<int,vector<int>> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]].push_back(i);
        }

        int ans = 0;

        for(auto &p : mp) {

            if(p.second.size() != 3)
                continue;

            int i1 = p.second[0];
            int i2 = p.second[1];
            int i3 = p.second[2];

            int diff1 = i2 - i1;
            int diff2 = i3 - i2;

            if(diff1 == diff2)
                ans++;
        }

        return ans;
    }
};