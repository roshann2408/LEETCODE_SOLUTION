class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {

        unordered_map<int, vector<int>> mp;
        vector<vector<int>> ans;

        for (int i = 0; i < groupSizes.size(); i++) {
            mp[groupSizes[i]].push_back(i);
        }

        for (auto &x : mp) {

            int groupSize = x.first;
            vector<int> &people = x.second;

            for (int i = 0; i < people.size(); i += groupSize) {

                vector<int> group;

                for (int j = i; j < i + groupSize; j++) {
                    group.push_back(people[j]);
                }

                ans.push_back(group);
            }
        }
        return ans;
    }
};