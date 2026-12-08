#include <bits/stdc++.h>
using namespace std;

int lonestcons(vector<int> nums) {

    int n = nums.size();

    if (n == 0)
        return 0;

    sort(nums.begin(), nums.end());

    int lastsm = nums[0];
    int cnt = 1;
    int longest = 1;

    for (int i = 1; i < n; i++) {

        if (nums[i] == lastsm) {
            continue;
        }
        else if (nums[i] == lastsm + 1) {
            cnt++;
            lastsm = nums[i];
        }
        else {
            cnt = 1;
            lastsm = nums[i];
        }

        longest = max(cnt, longest);
    }

    return longest;
}

int main() {

    vector<int> nums = {100, 4, 200, 1, 3, 2};

    cout << lonestcons(nums);

    return 0;
}

//tc = o(nlogn) sc=o(1);

/*
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();

        // Return 0 if array is empty
        if (n == 0) return 0; 

        sort(nums.begin(), nums.end()); 

        // Track last smaller element
        int lastSmaller = INT_MIN; 
        // Count current sequence length
        int cnt = 0; 
        // Track longest sequence length
        int longest = 1; 

        for (int i = 0; i < n; i++) {
            // If consecutive number exists
            if (nums[i] - 1 == lastSmaller) {
                // Increment sequence count
                cnt += 1; 
                // Update last smaller element
                lastSmaller = nums[i]; 
            } 
            // If consecutive number doesn't exits
            else if (nums[i] != lastSmaller) {
                // Reset count for new sequence
                cnt = 1; 
                // Update last smaller element
                lastSmaller = nums[i]; 
            }
            // Update longest if needed
            longest = max(longest, cnt); 
        }
        return longest;
    }
};

int main() {
    vector<int> a = {100, 4, 200, 1, 3, 2}; 

    // Create an instance of solution class
    Solution solution; 
    // Function call for finding longest consecutive sequence
    int ans = solution.longestConsecutive(a); 
    cout << "The longest consecutive sequence is " << ans << "\n";
    return 0;
}
    */