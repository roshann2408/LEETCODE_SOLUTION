class MinStack {
public:
    
    vector<int> st;
    vector<int> minst;
    MinStack() {
     
    }
    
    void push(int value) {
        st.push_back(value);

        if(minst.empty() || value<=minst.back()) {
            minst.push_back(value);
        }
    }
    
    void pop() {
        if(st.back() == minst.back()) {
            minst.pop_back();
        }
        st.pop_back();
    }
    
    int top() {
         return st.back();
    }
    
    int getMin() {
        return minst.back();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */