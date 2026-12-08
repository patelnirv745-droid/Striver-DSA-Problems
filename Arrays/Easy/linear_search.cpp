#include<iostream>
using namespace std;

int linearsearch(int arr[], int n, int key){

    for(int i = 0; i < n; i++){

        if(arr[i] == key){
            return i;
        }
    }

    return -1;
}

int main(){

    int arr[] = {2,3,4,6,5};

    int n = sizeof(arr) / sizeof(arr[0]);

    int key = 5;

    int index = linearsearch(arr, n, key);

    if(index != -1)
        cout << "Element found at index : " << index << endl;
    else
        cout << "Element not found!" << endl;

    return 0;
}