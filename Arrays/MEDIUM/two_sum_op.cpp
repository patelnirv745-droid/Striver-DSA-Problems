#include<bits/stdc++.h>
using namespace std;

void twosum(int arr[], int n, int target){

    vector<pair<int,int>> v;  // first int value and second int index  so  first=value and second = index

    // store {value, original index}
    for(int i = 0; i < n; i++){
        v.push_back({arr[i], i});
    }

    // sort according to value
    sort(v.begin(), v.end());

    int left = 0;
    int right = n - 1;

    while(left < right){

        int sum = v[left].first + v[right].first;

        if(sum < target){
            left++;
        }
        else if(sum > target){
            right--;
        }
        else{
            cout << v[left].second << " " << v[right].second;
            break;
        }
    }
}

int main(){

    int arr[] = {2,6,5,8,11};
    int n = sizeof(arr)/sizeof(arr[0]);

    twosum(arr,n,14);
}

// tc = o(nlogn) sc = o(n)