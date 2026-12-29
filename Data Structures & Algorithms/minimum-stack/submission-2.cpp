class MinStack {
private:
    int mini;
    stack<long long> st;

public:
    MinStack() {
        mini = INT_MAX;
    }
    
    void push(int val) {
        if (val < mini) {
            st.push(2LL * val - mini);
            mini = val;
        } else {
            st.push(val);
        }
    }
    
    void pop() {
        long long val = st.top();
        if (val < mini) {
            mini = 2LL * mini - val;
        }
        st.pop();
    }
    
    int top() {
        long long val = st.top();
        if (val < mini) {
            return mini;
        } else {
            return st.top();
        }
    }
    
    int getMin() {
        return mini;
    }
};
