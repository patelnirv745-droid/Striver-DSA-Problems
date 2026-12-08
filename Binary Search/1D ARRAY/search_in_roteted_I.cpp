// by binary search...

#include<bits/stdc++.h>
using namespace std;

int searchRotated(vector<int>&a,int target){
    int n = a.size();
    int low = 0,high=n-1;

    while(low<=high){

        int mid = (low+high)>>1;

        if(a[mid]==target){
            return mid;
        }

        if(a[low]<=a[mid]){
            if(target>=a[low]&&target<=a[mid]){

                high = mid-1;
            }

            else{

                low = mid+1;
            }

        }

        else{

            if(target>=a[mid]&&target<=a[high]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

    }
    return -1;
}

int main(){

    vector<int> a = {4,5,6,7,0,1,2};

    int ans = searchRotated(a,0);

    cout<<ans<<endl;

    return 0;
}