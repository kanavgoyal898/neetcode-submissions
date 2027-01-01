class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<int> idx;
        for (int i = 0; i < n; i++) {
            idx.push_back(i);
        }

        sort(idx.begin(), idx.end(), [&](int i, int j) {
            return position[i] < position[j];
        });

        stack<double> st;
        for (int i = n - 1; i >= 0; i--) {
            double time = (double) 
                (target - position[idx[i]]) / speed[idx[i]];
            if (st.empty() || st.top() < time) {
                st.push(time);
            }
        }

        return st.size();
    }
};
