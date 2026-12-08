#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Uses two pointers and keeps
    // only the required boundaries.
    int trap(vector<int>& height) {
        int n = height.size();

        // At least three bars
        // are required to trap water.
        if (n < 3) {
            return 0;
        }

        int left = 0;
        int right = n - 1;

        int leftMax = 0;
        int rightMax = 0;

        int totalWater = 0;

        // Process the side with the
        // smaller current boundary.
        while (left < right) {

            // The left side can be
            // decided using leftMax.
            if (height[left] < height[right]) {

                // Update the left boundary
                // when a taller bar appears.
                if (height[left] >= leftMax) {
                    leftMax = height[left];
                }

                // Otherwise, the gap above
                // this bar stores water.
                else {
                    totalWater +=
                        leftMax - height[left];
                }

                left++;
            }

            // The right side can be
            // decided using rightMax.
            else {

                // Update the right boundary
                // when a taller bar appears.
                if (height[right] >= rightMax) {
                    rightMax = height[right];
                }

                // Otherwise, the gap above
                // this bar stores water.
                else {
                    totalWater +=
                        rightMax - height[right];
                }

                right--;
            }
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