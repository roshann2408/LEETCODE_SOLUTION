class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        int n = nums.size();
        int i = 0;

        for (int j = 0; j < n; j++) {
            if (i < k || nums[i-k] != nums[j]) {
                nums[i] = nums[j];
                i++;
            }
        }
        nums.resize(i);
        return nums;
    }
};