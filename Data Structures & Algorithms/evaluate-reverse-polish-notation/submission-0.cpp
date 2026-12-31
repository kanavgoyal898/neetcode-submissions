class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();

        unordered_set<string> operators = {
            "+", "-", "*", "/"
        };

        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (operators.find(tokens[i]) != operators.end()) {
                int operand_2 = st.top();
                st.pop();
                int operand_1 = st.top(); 
                st.pop();
                switch (tokens[i][0]) {
                    case '+': st.push(operand_1 + operand_2);
                    break;
                    case '-': st.push(operand_1 - operand_2);
                    break;
                    case '*': st.push(operand_1 * operand_2);
                    break;
                    case '/': st.push(operand_1 / operand_2);
                    break;
                }
            } else {
                int operand = stoi(tokens[i]);
                st.push(operand);
            }
        }

        return st.top();
    }
};
