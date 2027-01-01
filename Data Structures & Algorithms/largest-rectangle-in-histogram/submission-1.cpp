class Solution {
private:
    vector<int> findNSE(vector<int>& heights) {
        int n = heights.size();

        vector<int> nse(n);

        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            if (st.empty()) {
                nse[i] = n;
            } else {
                nse[i] = st.top();
            }
            st.push(i);
        }

        return nse;
    }

public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        vector<int> nse = findNSE(heights);

        stack<int> pse;
        int maxArea = 0;
        for (int i = 0; i < n; i++) {
            while (!pse.empty() && heights[pse.top()] >= heights[i]) {
                pse.pop();
            }

            int area = pse.empty() ? 
                ((nse[i] - (-1) - 1) * heights[i]) : 
                ((nse[i] - pse.top() - 1) * heights[i]);
            maxArea = max(maxArea, area);
            pse.push(i);
        }

        return maxArea;
    }
};
