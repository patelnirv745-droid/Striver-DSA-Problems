/*Example 1:
Input:
 arr = [4, 7, 1, 0]  
Output:
 7 1 0  
Explanation:
 The rightmost element (0) is always a leader.  
7 and 1 are greater than the elements to their right, making them leaders as well.

Example 2:
Input:
 arr = [10, 22, 12, 3, 0, 6]  
Output:
 22 12 6  
Explanation:
 6 is a leader because there are no elements after it.  
12 is greater than all the elements to its right (3, 0, 6), and 22 is greater than 12, 3, 0, 6, making them leaders as well.
*/

#include<bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int> nums){

    int n = nums.size();
    vector<int> other;

    for(int i = 0; i < n; i++){

        bool leader = true;

        for(int j = i + 1; j < n; j++){

            if(nums[i] <= nums[j]){
                leader = false;
                break;
            }
        }

        if(leader){
            other.push_back(nums[i]);
        }
    }

    return other;
}

int main(){

    vector<int> nums = {10, 22, 12, 3, 0, 6};

    vector<int> ans = leaders(nums);

    for(int val : ans){
        cout << val << " ";
    }
}
//tc=o(n^2) sc = o(1);