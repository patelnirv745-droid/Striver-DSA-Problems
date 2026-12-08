// sort the array in ascending order and small index 1 and large is length-2

#include<bits/stdc++.h>
using namespace std;

void getElements(int arr[], int n)
{
    // when the array has less than 2 elements
    if(n == 0 || n == 1)
        cout << -1 << " " << -1 << endl;  

    sort(arr, arr + n);

    int small = arr[1]; 
    int large = arr[n - 2]; 

    cout << "Second smallest is " << small << endl;
    cout << "Second largest is " << large << endl;
}

int main()
{
    int arr[] = {1, 2, 4, 6, 7, 5};
    
    int n = sizeof(arr) / sizeof(arr[0]);
    
    getElements(arr, n);

    return 0;
}

// tc = o(nlogn) sc = o(1)