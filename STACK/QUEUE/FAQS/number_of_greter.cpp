/*#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> countGreater(vector<int>& arr, vector<int>& indices) {
        int n = arr.size();
        vector<int> ans;

        for (int idx : indices) {
            int count = 0;

            for (int j = idx + 1; j < n; j++) {
                if (arr[j] > arr[idx]) {
                    count++;
                }
            }

            ans.push_back(count);
        }

        return ans;
    }
};*/