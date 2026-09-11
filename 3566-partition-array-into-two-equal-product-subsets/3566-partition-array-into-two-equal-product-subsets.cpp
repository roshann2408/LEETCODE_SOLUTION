class Solution {
public:
    typedef long long ll;

    int n;

    bool solve(vector<int>& nums, int i, ll prod1, ll prod2,ll target,bool used1, bool used2) {

        if (i >= n) {
            return prod1 == target && prod2 == target &&
                   used1 && used2;
        }

        if (prod1 > target || prod2 > target)
            return false;

        bool take = solve(nums, i + 1,
                      prod1 * nums[i], prod2,
                      target,
                      true, used2);

        bool skip = solve(nums, i + 1,
                      prod1, prod2 * nums[i],
                      target,
                      used1, true);

        return take || skip;
    }

    bool checkEqualPartitions(vector<int>& nums, long long target) {
        n = nums.size();

        return solve(nums, 0, 1, 1,target,false, false);
    }
};