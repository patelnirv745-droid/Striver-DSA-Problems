#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Calculates every stock span with backward scans.
    vector<int> calculateSpan(vector<int>& prices) {
        int n = prices.size();
        vector<int> spans(n, 1);

        // Each day receives one independent backward scan.
        for (int currentDay = 0; currentDay < n; currentDay++) {
            int previousDay = currentDay - 1;

            // Valid consecutive prices extend the current span.
            while (previousDay >= 0 &&
                   prices[previousDay] <= prices[currentDay]) {
                spans[currentDay]++;
                previousDay--;
            }
        }

        return spans;
    }
};

// Driver code
int main() {
    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};
    Solution obj;
    vector<int> spans = obj.calculateSpan(prices);
    for (int span : spans) cout << span << " ";
    return 0;
}