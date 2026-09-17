class Solution {
public:
    int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars) {
        sort(hBars.begin(), hBars.end());
        sort(vBars.begin(), vBars.end());

        int streak = 1;
        int ans = 1;

        for(int i = 1; i < hBars.size(); i++) {
            int diff = hBars[i] - hBars[i-1];

            if(diff > 1) {
                streak = 1;
            }

            if(diff == 1) {
                streak++;
                ans = max(ans, streak);
            }
        }
        //vbars
        int streak2=1;
        int anst=1;
        for(int j=1;j<vBars.size();j++) {
           int diff = vBars[j] - vBars[j-1];

           if(diff>1) {
            streak2 = 1;
           }
           if(diff == 1) {
            streak2++;
            anst = max(anst,streak2);
           }
        }
        int side = min(ans,anst) + 1;

        return side*side;
    }
};