class Solution {
public:
    vector<int> mostCompetitive(vector<int>& nums, int k) {
        int n = nums.size();
        int remove = n - k;

        vector<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() &&
                  st.back() > nums[i] &&
                  remove > 0) {

                st.pop_back();
                remove--;
            }

            st.push_back(nums[i]);
        }
        while(remove>0) {
            st.pop_back();
            remove--;
        }
        return st;
    }
};