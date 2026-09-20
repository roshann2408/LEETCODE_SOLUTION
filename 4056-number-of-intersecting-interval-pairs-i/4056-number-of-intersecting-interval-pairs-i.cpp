class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {

        int count = 0;
        int n = intervals.size();

        for(int i = 0; i < n; i++) {

            int x = intervals[i][0];
            int y = intervals[i][1];

            for(int j = i + 1; j < n; j++) {

                int x1 = intervals[j][0];
                int y1 = intervals[j][1];

                if(!(y < x1 || y1 < x)) {
                    count++;
                }
            }
        }

        return count;
    }
};