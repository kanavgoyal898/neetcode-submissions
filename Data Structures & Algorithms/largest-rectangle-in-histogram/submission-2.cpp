class Solution {
private:
    vector<int> findPSE(vector<int>& heights) {
        int n = heights.size();

        vector<int> pse(n);

        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            if (st.empty()) {
                pse[i] = -1;
            } else {
                pse[i] = st.top();
            }
            st.push(i);
        }

        return pse;
    }

public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        vector<int> pse = findPSE(heights);

        stack<int> nse;
        int maxArea = 0;
        for (int i = n - 1; i >= 0; i--) {
            while (!nse.empty() && heights[nse.top()] >= heights[i]) {
                nse.pop();
            }

            int area = nse.empty() ? 
                ((n - pse[i] - 1) * heights[i]) : 
                ((nse.top() - pse[i] - 1) * heights[i]);
            maxArea = max(maxArea, area);
            nse.push(i);
        }

        return maxArea;
    }
};
