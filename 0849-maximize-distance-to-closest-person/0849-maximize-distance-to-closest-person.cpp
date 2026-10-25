class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        int n = seats.size();
        int maxi = 0;
        int i = 0;

        while (i < n && seats[i] == 0) {
            i++;
        }

        maxi = i;
        int j = i + 1;

        while (j < n) {
            if (seats[j] == 0) {
                j++;
            } else {
                maxi = max(maxi, (j - i) / 2);
                i = j;
                j++;
            }
        }

        maxi = max(maxi, n-1-i);

        return maxi;
    }
};