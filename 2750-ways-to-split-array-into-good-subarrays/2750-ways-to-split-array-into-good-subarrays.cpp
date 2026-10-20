class Solution {
public:
    int numberOfGoodSubarraySplits(vector<int>& nums) {
        int n = nums.size();
        long long ans = 1;
        int i = 0;
        int mod = 1e9 + 7;

        while(i<n && nums[i]==0) {
            i++;
        }
        if(i==n) return 0;

        while(i<n) {
            i++;
            
            int count = 0;
            while(i<n && nums[i] == 0) {
                count++;
                i++;
            }
            if(i<n && nums[i] == 1) {
                ans = (ans*(count+1)) % mod; 
            }
        }
        return ans;
    }
};

/* if we have g zeroes in middle of two 1's
  suppse [0,1,0,0,1] there are g is 2 
  possible combo
  - [0,1] [0,0,1]
- [0,1,0] [0,1]
- [0,1,0,0] [1]
that is 3 that is g+1=3
                  2+1=3
                  3=3
main observation|
*/