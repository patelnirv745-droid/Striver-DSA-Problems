#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            bool left = (i == 0) || (nums[i] >= nums[i - 1]);
            bool right = (i == n - 1) || (nums[i] >= nums[i + 1]);
            if (left && right) return i;
        }
        return -1;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 3, 20, 4, 1, 0};
    int index = sol.findPeakElement(nums);
    cout << "Peak at index: " << index << " with value: " << nums[index] << endl;
    return 0;
}
