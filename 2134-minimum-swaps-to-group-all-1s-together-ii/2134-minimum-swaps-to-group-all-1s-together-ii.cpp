class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();

        // total number of 1s = window size
        int k = count(nums.begin(), nums.end(), 1);

        if (k == 0 || k == n) return 0;

        // First circular window
        int zeros = 0;

        for (int i = 0; i < k; i++) {
            if (nums[i] == 0)
                zeros++;
                
        }

        int ans = zeros;

        for (int i = k; i < n + k; i++) {
            // remove left element
            if (nums[(i - k) % n] == 0)
                zeros--;

            // add right element
            if (nums[i % n] == 0)
                zeros++;

            ans = min(ans, zeros);
        }

        return ans;
    }
};