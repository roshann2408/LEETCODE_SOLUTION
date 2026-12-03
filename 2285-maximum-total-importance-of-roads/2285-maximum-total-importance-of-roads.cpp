class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        map<int,int>mp;
        for(int i = 0; i < n; i++) {
            mp[i] = 0;
        }

        for(auto &r:roads) {
            mp[r[0]]++;
            mp[r[1]]++;
        }
        vector<int> v;
        for(auto &it:mp) {
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());

        long long ans = 0;

        for(int i=0;i<v.size();i++) {
            ans+= 1LL*v[i]*(i+1);
        }
        return ans;
    }
};