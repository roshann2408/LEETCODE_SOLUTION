class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> mp;

        for (int x : arr) {
            mp[x]++;
        }

        vector<int> freq;

        for (auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int unique = freq.size();

        int i = 0;

        while (k > 0 && i < freq.size()) {
            if (k >= freq[i]) {
                k -= freq[i];
                unique--;
                i++;
            } else {
                break;
            }
        }

        return unique;
    }
};