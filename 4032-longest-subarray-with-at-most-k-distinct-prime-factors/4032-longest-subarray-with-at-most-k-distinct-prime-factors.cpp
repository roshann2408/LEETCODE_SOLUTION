class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        int right = *max_element(nums.begin(), nums.end());

        vector<vector<int>> primes(right + 1);

        // store distinct prime factors
        for (int i = 2; i <= right; i++) {
            if (primes[i].empty()) {
                for (int j = i; j <= right; j += i) {
                    primes[j].push_back(i);
                }
            }
        }


        unordered_map<int, int> cnt;
        int left = 0, ans = 0;

        for (int r = 0; r < nums.size(); r++) {
            for (int p : primes[nums[r]]) {
                cnt[p]++;
            }

            while (cnt.size() > k) {
                for (int p : primes[nums[left]]) {
                    cnt[p]--;

                    if (cnt[p] == 0) {
                       cnt.erase(p);
                    }
                }
                left++;
            }
            ans = max(ans, r - left + 1);
        }
        return ans;
    }
};