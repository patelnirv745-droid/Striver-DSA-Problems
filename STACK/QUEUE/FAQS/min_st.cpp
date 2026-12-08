#include <bits/stdc++.h>
using namespace std;

class MinStack {
public:
    long long st[100000];
    int topIndex;
    long long mini;

    MinStack() {
        topIndex = -1;
        mini = LLONG_MAX;
    }

    void push(int val) {
        if (topIndex == -1) {
            topIndex++;
            st[topIndex] = val;
            mini = val;
        }
        else if (val < mini) {
            topIndex++;
            st[topIndex] = 2LL * val - mini;
            mini = val;
        }
        else {
            topIndex++;
            st[topIndex] = val;
        }
    }

    void pop() {
        if (topIndex == -1) return;

        if (st[topIndex] < mini) {
            mini = 2LL * mini - st[topIndex];
        }

        topIndex--;
    }

    int top() {
        if (topIndex == -1) return -1;

        if (st[topIndex] < mini) {
            return (int)mini;
        }

        return (int)st[topIndex];
    }

    int getMin() {
        return (int)mini;
    }
};