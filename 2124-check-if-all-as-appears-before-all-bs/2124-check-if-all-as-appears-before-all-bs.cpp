class Solution {
public:
    bool checkString(string s) {
        int left = 0; 
        int right = s.size()-1;

        while(left <= s.size() -1 && s[left] != 'b'){
            left++; 
        }
        while(right >= 0 && s[right] != 'a'){
            right-; 
        }
        return right < left ; 
    }
};