class Solution {
public:
    bool isThree(int n) {
        unordered_set<int> st;

        for(int k = 1; k <= n; k++) {
            if(n % k == 0) {
                st.insert(k);
            }
        }
        return st.size() == 3;
    }
};