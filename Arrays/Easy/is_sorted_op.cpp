#include<bits/stdc++.h>
using namespace std;

bool issorted(int arr[], int n){

    for(int i=1;i<n;i++){
        if(arr[i] < arr[i-1]) return false;
    }

    return true;
}

int main(){

    int arr[100];
    int n = sizeof(arr)/sizeof(arr[0]);

    cout<<"Enter the number of elements of the array : ";
    cin>> n;

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }

    cout<< issorted(arr,n) ? "True" : "False";
}

// tc = o(n) sc = o(1)