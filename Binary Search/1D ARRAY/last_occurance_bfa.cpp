#include<bits/stdc++.h>
using namespace std;

class Solution{
public : 
    
    int Lastoccurance(vector<int>&nums,int target){
        int n = nums.size();

        for(int i=n-1;i>=0;i--){

            if(nums[i]==target){
                return i;
            }
        }

        return -1;
    }
};

int main(){

    vector<int>nums = {3, 4, 13, 13, 13, 20, 40};

    Solution s;

    int ans = s.Lastoccurance(nums,13);

    cout<<ans;
}

// tc = o(n) sc = o(1)