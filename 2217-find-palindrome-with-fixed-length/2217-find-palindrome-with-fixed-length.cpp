class Solution {
public:
    vector<long long> kthPalindrome(vector<int>& queries, int intLength) {
        vector<long long> ans ; 

        int half = (intLength + 1) / 2 ;

        int start = pow(10 , half - 1 ); 

        int total = 9 * start ; 

        for( int q : queries ){
            if( q > total ){
                ans.push_back(-1);
                continue ; 
            }

            int num = start + q - 1 ; 

            string s = to_string(num);
            
            string rev = s;

            if(intLength % 2 != 0) {
                rev.pop_back();
            }

            reverse(rev.begin(), rev.end());

            ans.push_back(stoll(s + rev));
        }
        return ans ; 
    }
};