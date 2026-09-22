class Solution {
public:

    int solve1(vector<int>& nums, int l, int r) {
        if (l == r)
            return nums[l];

        // Player 1 takes left
        int left = nums[l] + solve2(nums, l + 1, r);

        // Player 1 takes right
        int right = nums[r] + solve2(nums, l, r - 1);

        return max(left, right);
    }

    int solve2(vector<int>& nums, int l, int r) {
        if (l == r)
            return 0;

        // Player 2 takes left
        int left = solve1(nums, l + 1, r);

        // Player 2 takes right
        int right = solve1(nums, l, r - 1);

        return min(left, right);
    }

    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();

        int player1 = solve1(nums, 0, n - 1);

        int total = 0;
        for (int x : nums)
            total += x;

        int player2 = total - player1;

        return player1 >= player2;
    }
};