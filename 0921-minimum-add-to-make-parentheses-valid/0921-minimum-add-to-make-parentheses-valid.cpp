class Solution {
public:
    int minAddToMakeValid(string s) {
     stack<char>st;
     int moves = 0 ;

     for(int i=0;i<s.size() ;i++) {
        if(s[i] == '(') st.push(s[i]);
        else if(s[i] == ')' && !st.empty() && st.top() == '(') st.pop();
        else if(s[i] == ')' && st.empty()) moves++;
     } 
     return moves + st.size();  
    }
};