class Solution {
public:
    bool isValid(string &s,int i,int ch) {

        if(i>=1 && s[i-1]==ch) return false;
        if(i>=2 && s[i-2]==ch) return false;

        return true; 
    }
    string smallestBeautifulString(string s, int k) {
        int n = s.size();

        for(int i=n-1;i>=0;i--) {
            for(char ch = s[i]+1;ch<'a'+k;ch++) {
                if(isValid(s,i,ch)) {
                    s[i] = ch;

                    for (int j = i + 1; j < n; j++) {
                        for (char c = 'a'; c < 'a' + k; c++) {
                            if (isValid(s, j, c)) {
                                s[j] = c;
                                break;
                }
            }
        }
        return s;
                }
            }
        }
        return "";
    }
};
/*
 here we avoid the ispalindrome func  we dont have to check whole str to be a palindrome and for good time complexity bool isValid is best
 suitable approach(which is locally validity check) */