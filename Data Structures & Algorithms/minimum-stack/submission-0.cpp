class MinStack {
private:
    stack<pair<int, int>> st;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        int minVal = val;
        if (!this->st.empty()) {
            minVal = min(this->st.top().second, val);
        }
        this->st.push({val, minVal});
    }
    
    void pop() {
        this->st.pop();
    }
    
    int top() {
        int val = this->st.top().first;
        int minVal = this->st.top().second;
        return val;
    }
    
    int getMin() {
        int val = this->st.top().first;
        int minVal = this->st.top().second;
        return minVal;
    }
};
