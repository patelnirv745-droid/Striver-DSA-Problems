#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int result = 0;
        for (int num : arr) {
            result ^= num;
        }
        return result;
    }
};

int main() {
    vector<int> arr = {4, 1, 2, 1, 2};

    Solution solution;
    cout << solution.singleNumber(arr) << endl;

    return 0;
}

// tc = o(n) sc = o(1)