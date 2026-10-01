class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int cnt = 0;

        int i = 0;
        int j = n - 1;
        while(i<j) {
            if(nums[i]+nums[j]>k) j--;
            else if(nums[i]+nums[j]<k) i++;
            else {cnt++;
            i++;
            j--;
        }}
     return cnt;
    }
};