// dutch national flag algorithm

#include<bits/stdc++.h>
using namespace std;

void sortze(int arr[],int n){

    int low=0,mid=0,high=n-1;

    while(mid<=high){

        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            mid++;low++;
        }

        else if(arr[mid]==2){
            swap(arr[mid],arr[high]);
            high--;
        }

        else{
            mid++;
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    int arr[] = {0,1,1,0,1,2,1,2,0,0,0};
    int n = sizeof(arr)/sizeof(arr[0]);

    sortze(arr,n);
}

/*
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int low = 0, mid = 0, high = nums.size() - 1;

        while (mid <= high) {
            if (nums[mid] == 0) {
                swap(nums[mid], nums[low]);
                mid++;
                low++;
            }
            else if (nums[mid] == 1) {
                mid++;
            }
            else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 0, 2, 1, 1, 0};

    obj.sortZeroOneTwo(nums);

    for (int val : nums)
        cout << val << " ";

    return 0;
}

*/