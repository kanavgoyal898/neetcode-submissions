class Solution {
private:
    bool isCompatible(unordered_map<char, char>& parantheses, 
        char p1, char p2) {
        return parantheses[p1] == p2;
    }

public:
    bool isValid(string s) {
        unordered_map<char, char> parantheses = {
            {'(', ')'}, {'{', '}'}, {'[', ']'}
        };

        stack<char> st;

        for (char c : s) {
            if (parantheses.find(c) == parantheses.end()) {
                if (st.empty()) {
                    return false;
                } else {
                    if (isCompatible(parantheses, st.top(), c)) {
                        st.pop();
                    } else {
                        return false;
                    }
                }
            } else {
                st.push(c);
            }
        }

        return st.empty();
    }
};
