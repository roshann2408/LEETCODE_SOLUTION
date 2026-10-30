class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int> nums2(nums);
        int n = nums.size();
        int i=0;
        int j=n-1;
        
        sort(nums2.begin(),nums2.end());
        while (i < n && nums[i] == nums2[i]) {
            i++;
        }
        while (j > i && nums[j] == nums2[j]) {
            j--;
        }
        return j + 1 - i;
    }
};