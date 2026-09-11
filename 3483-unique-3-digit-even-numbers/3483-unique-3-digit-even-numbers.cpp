class Solution {
public:
    int solve(vector<int>& digits,int i,vector<int>& curr,vector<bool>& used) {
        if (curr.size() == 3) {
            if (curr[0] != 0 && curr[2] % 2 == 0) {
                return 1;
            }
            return 0;
        }
        sort(digits.begin(), digits.end());

        int count=0;;
        for(int j=0;j<digits.size();j++) {
            if(used[j]) continue;

        if(j > 0 && digits[j] == digits[j-1] && !used[j-1])
        continue;

            used[j] = true;
            curr.push_back(digits[j]);

            count+=solve(digits,i+1,curr,used);
            curr.pop_back();
            used[j] = false;
        
        }
        return count;
    }
    int totalNumbers(vector<int>& digits) {
        vector<int> curr;
        vector<bool> used(digits.size(), false);

        return solve(digits, 0, curr, used);
        
    }
};