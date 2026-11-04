class Solution {
public:
    int nthUglyNumber(int n) {

        priority_queue<long long, vector<long long>, greater<long long>> pq;
        unordered_set<long long> st;

        pq.push(1);
        st.insert(1);

        long long ans = 1;

        for(int i = 0; i < n; i++) {

            ans = pq.top();
            pq.pop();

            for(int x : {2, 3, 5}) {

                long long next = ans * x;

                if(st.find(next) == st.end()) {
                    pq.push(next);
                    st.insert(next);
                }
            }
        }
        return ans;
    }
};