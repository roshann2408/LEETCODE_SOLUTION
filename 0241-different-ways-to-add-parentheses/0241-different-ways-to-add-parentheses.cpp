
class Solution {
public:
    vector<int> diffWaysToCompute(string expression) {
        
        vector<int> ans;

        for (int i=0;i<expression.size();i++) {
            
            char ch = expression[i];

            if (ch == '+' || ch == '-' || ch == '*') {
                
                // Divide
                string left = expression.substr(0, i);
                string right = expression.substr(i + 1);

                // Conquer
                vector<int> leftAns = diffWaysToCompute(left);
                vector<int> rightAns = diffWaysToCompute(right);

                // Combine
                for (int a : leftAns) {
                    for (int b : rightAns) {
                        
                        if (ch == '+')
                            ans.push_back(a + b);

                        else if (ch == '-')
                            ans.push_back(a - b);

                        else
                            ans.push_back(a * b);
                    }
                }
            }
        }
        // expression contains only a number
        if (ans.empty()) {
            ans.push_back(stoi(expression));
        }
        return ans;
    }
};