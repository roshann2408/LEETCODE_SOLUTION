class Solution {
public:
    int minDeletions(vector<int>& nums) {
        int count = 0;
        for(int i=0;i+1<nums.size();i++) {
            if(nums[i]==nums[i+1]) count++;
        }
        return count;
    }
};