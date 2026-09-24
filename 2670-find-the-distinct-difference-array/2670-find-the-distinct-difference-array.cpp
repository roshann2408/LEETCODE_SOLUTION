class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n);
        vector<int> right(n);
        vector<int> diff(n);

        unordered_set<int> s;

        for (int i = 0; i < n; i++) {
            s.insert(nums[i]);
            left[i] = s.size();
        }

        s.clear();

        for (int i = n - 1; i >= 0; i--) {
            right[i] = s.size();
            s.insert(nums[i]);
        }

        for (int i = 0; i < n; i++) {
            diff[i] = left[i] - right[i];
        }

        return diff;
    }
};