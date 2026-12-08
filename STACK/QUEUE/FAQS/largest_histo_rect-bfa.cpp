#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Finds the largest rectangle by boundary scans.
    long long largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        long long maxArea = 0;

        // Treat every bar as the limiting height.
        for (int index = 0; index < n; index++) {
            int left = index;
            int right = index;

            // Extend across bars supporting the height.
            while (left > 0 && heights[left - 1] >= heights[index]) {
                left--;
            }

            // Extend across bars supporting the height.
            while (right + 1 < n && heights[right + 1] >= heights[index]) {
                right++;
            }

            long long width = right - left + 1;
            // The current bar limits the rectangle height.
            long long area = 1LL * heights[index] * width;
            // Preserve the best supported rectangle.
            maxArea = max(maxArea, area);
        }

        // Every limiting height has been checked.
        return maxArea;
    }
};

// Driver code
int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    Solution obj;
    cout << obj.largestRectangleArea(heights) << endl;
    return 0;
}