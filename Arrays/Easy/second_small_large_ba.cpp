// ba = better approach

/*Perform a single traversal to find the smallest and largest elements in the array.
After that, traverse the array again to find the element just greater than the smallest element (this will be the second smallest).
Similarly, find the element just smaller than the largest element (this will be the second largest).
*/

#include<bits/stdc++.h>
using namespace std;

void getElements(int arr[], int n)
{
    if (n == 0 || n == 1)
        cout << -1 << " " << -1 << endl;

    int small = INT_MAX, second_small = INT_MAX;
    int large = INT_MIN, second_large = INT_MIN;
    int i;

    for (i = 0; i < n; i++) {
        small = min(small, arr[i]); 
        large = max(large, arr[i]); 
    }

    for (i = 0; i < n; i++) {
        if (arr[i] < second_small && arr[i] != small)
            second_small = arr[i];
        
        if (arr[i] > second_large && arr[i] != large)
            second_large = arr[i];
    }

    cout << "Second smallest is " << second_small << endl;
    cout << "Second largest is " << second_large << endl;
}

int main()
{
    int arr[] = {1, 2, 4, 6, 7, 5};

    int n = sizeof(arr) / sizeof(arr[0]);

    getElements(arr, n);

    return 0;
}

// tc= o(n) sc = o(1)