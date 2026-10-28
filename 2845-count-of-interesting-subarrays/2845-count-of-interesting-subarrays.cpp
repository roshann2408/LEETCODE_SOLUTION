class Solution {
public:
    long long countInterestingSubarrays(vector<int>& nums, int modulo, int k) {
        unordered_map<int,int>mp;

        long long ans=0;
        mp[0] = 1;
        int prefix = 0;

        for(int i=0;i<nums.size();i++) {
            if(nums[i] % modulo == k) {
                prefix++;
            }
            int rem = prefix% modulo;
            int need = (rem - k + modulo) % modulo;

          
                ans+=mp[need];
                mp[rem]++;
            
        }
        return ans;
    }
};