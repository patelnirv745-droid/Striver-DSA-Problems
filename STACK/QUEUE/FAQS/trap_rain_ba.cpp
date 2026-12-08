#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Uses prefix and suffix
    // maximum boundaries for each bar.
    int trap(vector<int>& height) {
        int n = height.size();

        // At least three bars
        // are required to trap water.
        if (n < 3) {
            return 0;
        }

        vector<int> leftMax(n);
        vector<int> rightMax(n);

        leftMax[0] = height[0];

        // Build the tallest boundary
        // seen from the left side.
        for (int i = 1; i < n; i++) {
            leftMax[i] = max(
                leftMax[i - 1],
                height[i]
            );
        }

        rightMax[n - 1] = height[n - 1];

        // Build the tallest boundary
        // seen from the right side.
        for (int i = n - 2; i >= 0; i--) {
            rightMax[i] = max(
                rightMax[i + 1],
                height[i]
            );
        }

        int totalWater = 0;

        // Use both boundaries to
        // calculate water at each bar.
        for (int i = 0; i < n; i++) {
            int waterLevel = min(
                leftMax[i],
                rightMax[i]
            );

            totalWater +=
                waterLevel - height[i];
        }

        return totalWater;
    }
};

int main() {
    vector<int> height = {
        0, 1, 0, 2, 1, 0,
        1, 3, 2, 1, 2, 1
    };

    Solution solution;

    cout << solution.trap(height) << endl;

    return 0;
}

// o(n) o(1)