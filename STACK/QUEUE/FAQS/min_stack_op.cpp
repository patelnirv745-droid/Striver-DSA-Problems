#include <bits/stdc++.h>
using namespace std;

class MinStack {
public:
    stack<long long> st;
    long long mini;

    MinStack() {
        mini = LLONG_MAX;
    }

    void push(int val) {
        if (st.empty()) {
            st.push(val);
            mini = val;
        }
        else if (val < mini) {
            st.push(2LL * val - mini);   // 2LL means 2 treated as lon long
            mini = val;
        }
        else {
            st.push(val);
        }
    }

    void pop() {
        if (st.empty()) return;

        if (st.top() < mini) {
            mini = 2LL * mini - st.top();
        }

        st.pop();
    }

    int top() {
        if (st.empty()) return -1;

        if (st.top() < mini) {
            return (int)mini;
        }

        return (int)st.top();
    }

    int getMin() {
        return (int)mini;
    }
};