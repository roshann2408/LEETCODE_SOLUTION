class Solution {
public:
    int countStaircase(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            unordered_map<int, int> freq;
            int distinct = 0;

            for (int j = i; j < n; j++) {
                freq[nums[j]]++;

                if (freq[nums[j]] == 1) {
                    distinct++;
                }

                int k = distinct;
                int expectedSum = k * (k + 1) / 2;

                if (j - i + 1 != expectedSum) {
                    continue;
                }

                bool valid = true;

                unordered_map<int, int> order;
                int idx = 0;

                for (int x = i; x <= j; x++) {
                    if (order.find(nums[x]) == order.end()) {
                        order[nums[x]] = ++idx;
                    }
                }

                for (auto& p : order) {
                    if (freq[p.first] != p.second) {
                        valid = false;
                        break;
                    }
                }
                if (valid) {
                    cnt++;
                }
            }
        }
        return cnt;
    }
};