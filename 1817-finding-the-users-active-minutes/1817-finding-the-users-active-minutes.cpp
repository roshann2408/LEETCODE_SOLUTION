class Solution {
public:
    vector<int> findingUsersActiveMinutes(vector<vector<int>>& logs, int k) {
        unordered_map<int,unordered_set<int>>mp;
        

        for(auto x:logs) {
     //   mp[logs[i][0]].push_back(logs[i][1]);
         mp[x[0]].insert(x[1]);
        }
  vector<int> arr(k, 0);

   for(auto x : mp) {
    int pos = x.second.size();
    arr[pos - 1]++;
}
return arr;


    }
};