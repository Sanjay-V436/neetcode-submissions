class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int, int>> st;
        int maxArea = 0;
        for (int i = 0; i <= heights.size(); i++) {
            int currHeight = (i == heights.size()) ? 0 : heights[i];
            int start = i;
            while (!st.empty() && st.top().first > currHeight) {
                int height = st.top().first;
                int index = st.top().second;
                st.pop();
                int width = i - index;
                maxArea = max(maxArea, height * width);
                start = index;
            }
            st.push({currHeight, start});
        }
        return maxArea;
    }
};