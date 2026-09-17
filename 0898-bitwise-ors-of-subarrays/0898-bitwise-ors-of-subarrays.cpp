class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        
        unordered_set<int> ans;
        unordered_set<int> prev;

        for(int x : arr) {
            
            unordered_set<int> curr;

            curr.insert(x);
            
            for(int val : prev) {
                curr.insert(val | x);
            }

            // Global distinct answers
            for(int val : curr) {
                ans.insert(val);
            }

            prev = curr;
        }

        return ans.size();
    }
};