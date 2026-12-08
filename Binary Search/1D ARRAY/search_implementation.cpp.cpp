//You are given a sorted array of integers and a target, your task is to search for the target in the given array. Assume the given array does not contain any duplicate numbers.

// implementaation method


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int binarySearch(vector<int>& nums, int target) {
        int n = nums.size(); 
        int low = 0, high = n - 1;

        while (low <= high) {
            int mid = (low + high) / 2; 
            if (nums[mid] == target) return mid;      
            else if (target > nums[mid]) low = mid + 1; 
            else high = mid - 1;                        
        }
        return -1; 
    }
};

int main()
{
    vector<int> a = {3, 4, 6, 7, 9, 12, 16, 17}; 
    int target = 6; 

    Solution obj; 
    int ind = obj.binarySearch(a, target);

    if (ind == -1) cout << "The target is not present." << endl;
    else cout << "The target is at index: " << ind << endl;

    return 0;
}

// tc = o(logn)