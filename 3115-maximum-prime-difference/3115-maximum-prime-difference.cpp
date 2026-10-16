class Solution {
public:
    int maximumPrimeDifference(vector<int>& nums) {
       // auto[min,max] = minmax_element(nums.begin(),nums.end());
       auto [min_it, max_it] = minmax_element(nums.begin(), nums.end());
        int mx = *max_it;

        vector<bool> isPrime(mx+1,true);
        isPrime[0] = isPrime[1] = false;

        for(int i = 2;i*i<=mx;i++) {
            if(isPrime[i]) {
                for(int j = i*i;j<=mx;j+=i) {
                    isPrime[j] = false;
                }
            }
        }
        int first = -1;
        int last = -1;

        for(int i = 0;i<nums.size();i++) {
            if(isPrime[nums[i]]) {
                if(first == -1) {
                    first = i;
                }
                last = i;
            }
        }
       return last-first;
    }
};