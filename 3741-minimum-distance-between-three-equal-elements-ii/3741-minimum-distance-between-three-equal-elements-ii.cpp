class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]].push_back(i);
        }

        int ans = INT_MAX;

        for (auto &[val, pos] : mp) {
            if (pos.size() < 3) continue;

            for (int i = 2; i < pos.size(); i++) {

                int dist = abs(pos[i] - pos[i - 1])
                         + abs(pos[i - 1] - pos[i - 2])
                         + abs(pos[i] - pos[i - 2]);

                ans = min(ans, dist);
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};

// store value and freq
// ex:- 2, [0,2,4]
//.     val,pos