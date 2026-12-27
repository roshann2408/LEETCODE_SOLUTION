class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();

        unordered_map<int, int> mpA, mpB;
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            mpA[A[i]]++;
            mpB[B[i]]++;

            int common = 0;

            for(auto it : mpA) {
                if(mpB[it.first] > 0) {
                    common++;
                }
            }
            ans.push_back(common);
        }
        return ans;
    }
};