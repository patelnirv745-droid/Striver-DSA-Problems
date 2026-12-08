#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    stack<int> inputStack;
    stack<int> outputStack;

    void shiftStacks() {
        if (!outputStack.empty()) {
            return;
        }

        while (!inputStack.empty()) {
            outputStack.push(inputStack.top());
            inputStack.pop();
        }
    }

public:
    void push(int x) {
        inputStack.push(x);
    }

    int pop() {
        shiftStacks();

        if (outputStack.empty()) {
            return -1;
        }

        int frontValue = outputStack.top();
        outputStack.pop();
        return frontValue;
    }

    int peek() {
        shiftStacks();

        if (outputStack.empty()) {
            return -1;
        }

        return outputStack.top();
    }

    bool empty() {
        return inputStack.empty() && outputStack.empty();
    }
};

int main() {
    Solution obj;
    obj.push(10);
    obj.push(20);
    cout << obj.peek() << " ";
    obj.push(30);
    cout << obj.pop() << " ";
    cout << obj.pop() << " ";
    cout << obj.peek() << " ";
    cout << obj.pop() << " ";
    cout << boolalpha << obj.empty();
    return 0;
}