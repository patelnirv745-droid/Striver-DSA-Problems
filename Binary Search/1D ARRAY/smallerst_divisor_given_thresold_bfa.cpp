#include <bits/stdc++.h>
using namespace std;

int smalldivisor(int arr[], int n, int threshold) {

    for (int num = 1; num <= 100; num++) {

        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += ceil((double)arr[i] / num);
        }

        if (sum <= threshold) {
            return num;
        }
    }

    return -1;
}

int main() {

    int arr[] = {1, 2, 5, 9};
    int n = 4;

    int ans = smalldivisor(arr, n, 6);

    cout << ans << endl;

    return 0;
}

/*#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool isSumSmallEnough(vector<int>& nums, int divisor, int threshold) {
        // This stores the sum after rounded-up divisions.
        int total = 0;

        for (int num : nums) {
            total += (num + divisor - 1) / divisor;

            // If total already crosses the threshold,
            // this divisor cannot be a valid answer.
            if (total > threshold) {
                return false;
            }
        }

        // The divisor works only when the final sum
        // stays within the allowed threshold.
        return total <= threshold;
    }

public:
    /*
    Finds the smallest divisor by checking
    every possible divisor one by one.
    */
   /*
    int smallestDivisor(vector<int>& nums, int threshold) {
        // No useful divisor needs to be larger than this value.
        int maxValue = *max_element(nums.begin(), nums.end());

        for (int divisor = 1; divisor <= maxValue; divisor++) {
            // The first valid divisor is the smallest one,
            // because divisors are checked in increasing order.
            if (isSumSmallEnough(nums, divisor, threshold)) {
                return divisor;
            }
        }

        return maxValue;
    }
};

// Driver code starts
int main() {
    vector<int> nums = {1, 2, 5, 9};
    int threshold = 6;

    Solution obj;
    cout << obj.smallestDivisor(nums, threshold) << endl;

    return 0;
}
*/