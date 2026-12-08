#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        
        int n = nums.size(); 
        
        vector<int> result;
        
         for (int i = 0; i < n; i++) {
             
        if (result.size() == 0 || result[0] != nums[i]) {
            
            int cnt = 0;
            
            for (int j = 0; j < n; j++) {
                if (nums[j] == nums[i]) {
                    cnt++;
                }
            }

            if (cnt > (n / 3))
                result.push_back(nums[i]);
        }
        
        if (result.size() == 2) break;
    }
    
    return result;
    }
};

int main() {
    vector<int> arr = {1,2,2,1,1,3,2};
    
    Solution sol;

    vector<int> ans = sol.majorityElementTwo(arr);
    
    cout << "The majority elements are: ";
    for (auto it : ans) {
        cout << it << " ";
    }
    cout << "\n";

    return 0;
}
// tc = o(n^2) sc = o(1)