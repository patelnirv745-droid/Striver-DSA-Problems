#include<bits/stdc++.h>
using namespace std;

int profit(int arr[],int n){

    int mp = 0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){

            int pr = arr[j]-arr[i];

            mp = max(pr,mp);
        }
    }
    cout<<mp;
}

int main(){

    int arr[] = {7,6,4,3,1};
    int n = sizeof(arr)/sizeof(arr[0]);

    profit(arr,n);
}

// tc = o(n^2)  sc = o(1)