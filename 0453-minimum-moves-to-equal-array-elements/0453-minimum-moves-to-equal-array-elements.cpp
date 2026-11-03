class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        int min = *min_element(nums.begin(),nums.end());

        for(int i=0;i<n;i++) {
            ans+=abs(nums[i] - min);
        }
        return ans;
    }
};