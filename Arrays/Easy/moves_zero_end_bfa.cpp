#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> moveZeroes(int n,vector<int>& arr) {
        vector<int> temp;

        for(int i=0;i<n;i++){
            if(arr[i] != 0){

                temp.push_back(arr[i]);
            }
        }

        int nz = temp.size();

        for(int i=0;i<nz;i++){
            arr[i] = temp[i];
        }

        for(int i=nz;i<n;i++){
            arr[i] = 0;
        }

        return arr;
    }
};

int main() {
    vector<int> arr = {0, 1, 0, 3, 12};
    int n = arr.size();
    Solution sol;
    vector<int> result = sol.moveZeroes(n,arr);

    cout << "Array after moving zeroes: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}

// tc = o(n)  sc = o(n)