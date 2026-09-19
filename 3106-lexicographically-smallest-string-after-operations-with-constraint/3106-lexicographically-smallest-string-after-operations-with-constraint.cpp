class Solution {
public:
    string getSmallestString(string s, int k) {
        for(int i=0;i<s.size();i++) {

            for(int c = 'a';c<= 'z';c++) {
                int cost = min(abs(s[i]-c),26-abs(s[i]-c));

                if(cost<=k) {
                    k-=cost;
                    s[i] = c;
                    break;
                }
            }
        }
        return s;
    }
};