class Solution {
public:
    int getMaxLen(vector<int>& nums) {
        int pos = 0, neg = 0;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            int oldPos = pos;
            int oldNeg = neg;

            if (nums[i] > 0) {
                pos = oldPos + 1;
                neg = (oldNeg > 0) ? oldNeg + 1 : 0;
            }
            else if (nums[i] < 0) {
                pos = (oldNeg > 0) ? oldNeg + 1 : 0;
                neg = oldPos + 1;
            }
            else {
                pos = 0;
                neg = 0;
            }
            ans = max(ans, pos);
        }
        return ans;
    }
};