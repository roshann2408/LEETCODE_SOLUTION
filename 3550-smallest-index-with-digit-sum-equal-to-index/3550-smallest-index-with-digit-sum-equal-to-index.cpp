class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int n = nums.size();
        int ans = -1;

        for (int i = 0; i < n; i++) {
            if (nums[i] < 10) {
                if (nums[i] == i) {
                    ans = i;
                    break;
                }
            } else {
                int x = nums[i];
                int sum = 0;

                while (x > 0) {
                    sum += x % 10;
                    x /= 10;
                }

                if (sum == i) {
                    ans = i;
                    break;
                }
            }
        }
        return ans;
    }
};