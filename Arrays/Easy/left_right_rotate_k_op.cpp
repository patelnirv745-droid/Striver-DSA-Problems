// just reverse in two parts and then whole reverse

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotateRight(int arr[], int n, int k) {
        reverse(arr,arr+n-k);
        reverse(arr+n-k,arr+n);
        reverse(arr,arr+n);
        
        //reverse(arr,arr+n);  reverse(arr,arr+k); reverse(arr+k,arr+n);
    }

    void rotateLeft(int arr[], int n, int k) {
        reverse(arr,arr+k);
        reverse(arr+k,arr+n);
        reverse(arr,arr+n);

        
    }
};

// Driver code
int main() {
    Solution sol;

    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    sol.rotateRight(arr, n, k);
    cout << "Array after right rotation by " << k << " steps:\n";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";

    cout << "\n";

    // Reset array for left rotation demo
    int arr2[] = {1, 2, 3, 4, 5, 6, 7};
    sol.rotateLeft(arr2, n, k);
    cout << "Array after left rotation by " << k << " steps:\n";
    for (int i = 0; i < n; i++) cout << arr2[i] << " ";

    return 0;
}

// tc = o(n) sc = o(1)