#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Calculates trapped water by
    // checking both sides of each bar.
    int trap(vector<int>& height) {
        int n = height.size();

        // At least three bars
        // are required to trap water.
        if (n < 3) {
            return 0;
        }

        int totalWater = 0;

        // Treat each index as a
        // possible position for water.
        for (int i = 0; i < n; i++) {
            int leftMax = 0;
            int rightMax = 0;

            // Find the tallest boundary
            // from the left up to i.
            for (int j = 0; j <= i; j++) {
                leftMax = max(leftMax, height[j]);
            }

            // Find the tallest boundary
            // from i to the right end.
            for (int j = i; j < n; j++) {
                rightMax = max(rightMax, height[j]);
            }

            int waterLevel = min(leftMax, rightMax);

            // The space above the bar
            // contributes trapped water.
            totalWater += waterLevel - height[i];
        }

        return totalWater;
    }
};

int main() {
    vector<int> height = {4,2,0,3,2,5};

    Solution solution;

    cout << solution.trap(height) << endl;

    return 0;
}

//o(n^2) o(1)