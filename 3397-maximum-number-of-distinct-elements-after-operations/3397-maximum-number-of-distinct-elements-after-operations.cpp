class Solution {
public:
    int maxDistinctElements(vector<int>& nums, int k) {

        sort(nums.begin(), nums.end());

        int last = INT_MIN;
        int ans = 0;

        for(int x : nums) {

            int val = max(x - k, last + 1);

            if(val <= x + k) {
                ans++;
                last = val;
            }
        }

        return ans;
    }
};

/* 
x:       [x-k -------- x+k]
next:         [next-k -------- next+k]
next2:             [next2-k -------- next2+k] */