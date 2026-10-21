class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int,int> freq;

        for(int x : arr) {
            freq[x]++;
        }

        vector<int> v;
        for(auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.rbegin(), v.rend());

        int removal = arr.size() / 2;
        int cnt = 0;

        for(int i = 0; i < v.size() && removal > 0; i++) {
            removal -= v[i];
            cnt++;
        }
        return cnt;
    }
};