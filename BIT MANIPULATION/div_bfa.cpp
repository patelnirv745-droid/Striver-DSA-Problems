#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        bool negative = (dividend < 0) ^ (divisor < 0);

        long long dividendAbs = llabs((long long)dividend);
        long long divisorAbs = llabs((long long)divisor);
        long long quotient = 0;

       
        while (dividendAbs >= divisorAbs) {
            dividendAbs -= divisorAbs;
            quotient++;
        }
        long long result = negative ? -quotient : quotient;

        if (result > INT_MAX) {
            return INT_MAX;
        }

        if (result < INT_MIN) {
            return INT_MIN;
        }

        return (int)result;
    }
};

int main() {
    int dividend = 10;
    int divisor = 3;

    Solution solution;
    cout << solution.divide(dividend, divisor) << endl;

    return 0;
}