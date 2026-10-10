class Solution {
public:
    int getMaxLen(vector<int>& nums) {
        int n = nums.size();

        vector<int> pos(n, 0);
        vector<int> neg(n, 0);

        int ans = 0;

        for (int i = 0; i < n; i++) {

            int prevPos = (i > 0) ? pos[i - 1] : 0;
            int prevNeg = (i > 0) ? neg[i - 1] : 0;

            if (nums[i] > 0) {
                pos[i] = prevPos + 1;
                neg[i] = (prevNeg > 0) ? prevNeg + 1 : 0;
            }
            else if (nums[i] < 0) {
                pos[i] = (prevNeg > 0) ? prevNeg + 1 : 0;
                neg[i] = prevPos + 1;
            }
            else {
                pos[i] = 0;
                neg[i] = 0;
            }
            ans = max(ans, pos[i]);
        }
        return ans;
    }
};