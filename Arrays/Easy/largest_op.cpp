// op = optimized

#include <bits/stdc++.h>
using namespace std;

int large(int arr[],int n){

    int mx = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] > mx){
            mx = arr[i];
        }
    }
    return mx;
}

int main(){

    int arr[] = {2,5,1,3,0};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << large(arr, n);
}

// tc = o(n)  sc = o(1)
