class Solution {
public:
    int maxNumOfMarkedIndices(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int i=0;
        int j=0;
        int cnt = 0;

        while(i<n/2 && j<n) {
            if(2*nums[i]<=nums[j]) {
                cnt+=2;
                i++;
                j++;
            } else {
                j++;
            }
        }
        return cnt;
    }
};
//2*i<=j