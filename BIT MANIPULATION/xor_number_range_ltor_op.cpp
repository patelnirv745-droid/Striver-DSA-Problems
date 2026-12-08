#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long prefixXOR(long long n) {
       
        if (n < 0) {
            return 0;
        }
        long long remainder = n % 4;

        if (remainder == 0) {
            return n;
        }

        if (remainder == 1) {
            return 1;
        }

        if (remainder == 2) {
            return n + 1;
        }

        return 0;
    }

public:
    long long findRangeXOR(long long L, long long R) {
        if (L > R) {
            return 0;
        }

        return prefixXOR(R) ^ prefixXOR(L - 1);
    }
};

int main() {
    long long L = 3;
    long long R = 6;

    Solution solution;
    cout << solution.findRangeXOR(L, R) << endl;

    return 0;
}

// tc = o(1) sc = o(1)