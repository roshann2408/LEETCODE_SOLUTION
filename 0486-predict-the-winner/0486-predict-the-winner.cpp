class Solution {
public:
    vector<vector<int>> dp1, dp2;

    int solve1(vector<int>& nums, int l, int r) {
        if (l == r)
            return nums[l];

        if (dp1[l][r] != -1)
            return dp1[l][r];

        int left = nums[l] + solve2(nums, l + 1, r);
        int right = nums[r] + solve2(nums, l, r - 1);

        return dp1[l][r] = max(left, right);
    }

    int solve2(vector<int>& nums, int l, int r) {
        if (l == r)
            return 0;

        if (dp2[l][r] != -1)
            return dp2[l][r];

        int left = solve1(nums, l + 1, r);
        int right = solve1(nums, l, r - 1);

        return dp2[l][r] = min(left, right);
    }

    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();

        dp1.assign(n, vector<int>(n, -1));
        dp2.assign(n, vector<int>(n, -1));

        int player1 = solve1(nums, 0, n - 1);

        int total = 0;
        for (int x : nums)
            total += x;

        int player2 = total - player1;

        return player1 >= player2;
    }
};