#include<bits/stdc++.h>
using namespace std;

void twosum(int arr[], int n, int target){

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){

            if(arr[i] + arr[j] == target){
                cout << i << " " << j;
            }

        }
    }
}

int main(){
    int arr[] = {2,6,5,8,11};
    int n = sizeof(arr)/sizeof(arr[0]);

    twosum(arr,n,14);
}

// tc=o(n^2)  sc = o(1);