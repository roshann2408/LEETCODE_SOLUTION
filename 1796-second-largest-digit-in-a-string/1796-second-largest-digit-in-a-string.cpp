class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        vector<int> v;

        for (char c : s) {
            if (isdigit(c))
                st.insert(c - '0');
        }

        for (int x : st)
            v.push_back(x);

        sort(v.begin(), v.end());

        if (v.size() < 2) return -1;

        return v[v.size() - 2];
    }
};