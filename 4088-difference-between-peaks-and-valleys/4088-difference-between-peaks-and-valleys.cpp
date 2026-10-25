class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int n=nums.size();
        int sumA=0,sumB=0;

        for(int i=1;i<n-1;i++) {
            if(nums[i] > nums[i - 1] &&
nums[i] > nums[i + 1])  sumA+=nums[i];

 else if (nums[i] < nums[i - 1] &&
nums[i] < nums[i + 1])  sumB+=nums[i];
        }
        return sumA-sumB;
    }
};