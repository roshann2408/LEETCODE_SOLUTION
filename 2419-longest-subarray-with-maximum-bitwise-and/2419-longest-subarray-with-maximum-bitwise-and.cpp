class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int maxVal = 0;
        for(int i=0;i<nums.size();i++) {
            if(nums[i]>maxVal) {
                maxVal = nums[i];
            }
        }
        int cnt = 0;
        int mx = 0;
        for(int i=0;i<nums.size();i++) {
            if(nums[i] == maxVal) {cnt++;
            mx = max(mx,cnt); } else {
                cnt = 0;
            }
        }
        return mx;
    }
};