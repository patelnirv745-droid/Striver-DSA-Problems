#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Finds the largest rectangle with a stack.
    long long largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> indices;
        long long maxArea = 0;

        // Add a zero sentinel to close remaining bars.
        for (int index = 0; index <= n; index++) {
            int currentHeight = index == n ? 0 : heights[index];

            // A shorter bar closes taller rectangles.
            while (!indices.empty() && heights[indices.top()] >= currentHeight) {
                int height = heights[indices.top()];
                indices.pop();

                // The new top is the smaller left boundary.
                int width = indices.empty() ? index : index - indices.top() - 1;
                // The popped bar limits the closed rectangle.
                long long area = 1LL * height * width;
                // Preserve the largest closed rectangle.
                maxArea = max(maxArea, area);
            }

            // Only real bar indices belong in the stack.
            if (index < n) {
                indices.push(index);
            }
        }

        // The sentinel has resolved every bar.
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