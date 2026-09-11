class Solution {
public:
    long long maxArrayValue(vector<int>& nums) {

        long long curr = nums.back();
        long long ans = curr;

        for (int i = nums.size() - 2; i >= 0; i--) {

            if (nums[i] <= curr) {
                curr += nums[i];
            }
            else {
                curr = nums[i];
            }

            ans = max(ans, curr);
        }

        return ans;
    }
};


//nums[i] <= nums[i+1]
// in forward loop it fails it we can check it get stuuck in a way.
//like nums[2,3,7,9,3] --> after 2+3+7 == 12!<=9
//therefore,a backward loop works(order is fixed we cant sort an array).