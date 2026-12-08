#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long findRangeXOR(long long L, long long R) {
        if (L > R) {
            return 0;
        }
        long long result = 0;

        for (long long value = L; value <= R; value++) {
            result ^= value;
        }
        return result;
    }
};

int main() {
    long long L = 3;
    long long R = 6;

    Solution solution;
    cout << solution.findRangeXOR(L, R) << endl;

    return 0;
}
// tc = o(l-r+1) sc = o(1)