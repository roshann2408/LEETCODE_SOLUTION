class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        int cnt = 0;

        for (int i = 0; i < n - 2; i++) {
            for (int j = i + 1; j < n - 1; j++) {

                int target = nums[i] + nums[j];

                // first index k where nums[k] >= target
                int low = j + 1;
                int high = n - 1;

                while (low <= high) {
                    int mid = low + (high - low) / 2;

                    if (nums[mid] < target)
                        low = mid + 1;
                    else
                        high = mid - 1;
                }
                cnt += (high - j);
            }
        }

        return cnt;
    }
};