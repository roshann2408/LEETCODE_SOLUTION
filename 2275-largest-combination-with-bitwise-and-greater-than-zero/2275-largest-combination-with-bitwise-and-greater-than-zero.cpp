class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int n = candidates.size();
        vector<int> candi;
        int mx = 0;
        for(int i=0;i<31;i++) {
            int cnt=0;
        for(int x:candidates) {
            if(x & (1<<i)) {
                cnt++;
            }
        }
        mx = max(mx,cnt);
        }
        return mx;
    }
};