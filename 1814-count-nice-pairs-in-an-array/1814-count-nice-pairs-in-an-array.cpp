class Solution {
public:
    int rev(int x) {
        int r = 0;

        while (x > 0) {
            r = r * 10 + x % 10;
            x /= 10;
        }

        return r;
    }

    int countNicePairs(vector<int>& nums) {

        vector<int> v;

        // Step 1: transform each number
        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];
            int r = rev(x);

            v.push_back(x - r);
        }
        unordered_map<int, int> mp;
        long long ans = 0;

        for (int x : v) {
            ans += mp[x];
            mp[x]++;
        }
        return ans % 1000000007;
    }
};