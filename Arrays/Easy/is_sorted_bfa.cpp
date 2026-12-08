// we start from the first and we compare by next if it is small then next true

#include<bits/stdc++.h>
using namespace std;

bool issorted(int arr[],int n){

    for(int i=0;i<n;i++){
        for(int j = i+1;j<n;j++){

            if(arr[j]<arr[i]){
                return false;
            }
        }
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

    int ans = issorted(arr,n);

    if(ans) cout<<"true"<<endl;
    else cout<<"False";
}

// tc = o(n^2) sc = o(1)