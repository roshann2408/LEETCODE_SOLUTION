class Solution {
public:
    int getMaximumConsecutive(vector<int>& coins) {
        sort(coins.begin(), coins.end());

        int streak = 0;

        for (int coin : coins) {
            if (coin > streak + 1)
                break;

            streak += coin;
        }

        return streak + 1;
    }
};