#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Calculates every stock span with a monotonic stack.
    vector<int> calculateSpan(vector<int>& prices) {
        int n = prices.size();
        vector<int> spans(n);
        stack<int> indices;

        // Earlier greater-price candidates stay on the stack.
        for (int currentDay = 0; currentDay < n; currentDay++) {
            // Smaller or equal prices cannot bound the span.
            while (!indices.empty() &&
                   prices[indices.top()] <= prices[currentDay]) {
                indices.pop();
            }

            // An empty stack allows the span to reach day zero.
            if (indices.empty()) {
                spans[currentDay] = currentDay + 1;
            } else {
           // The nearest greater price on the left limits how far the span can extend.
                spans[currentDay] = currentDay - indices.top();
            }

            indices.push(currentDay);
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

/*class StockSpanner {
public:
    stack<pair<int, int>> st;
    int next(int price) {

        int span = 1;

        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }

        st.push({price, span});

        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */