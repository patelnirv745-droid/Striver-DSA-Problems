#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    stack<int> mainStack;
    stack<int> helperStack;

public:
   
    void push(int x) {
        while (!mainStack.empty()) {
            helperStack.push(mainStack.top());
            mainStack.pop();
        }

        mainStack.push(x);

        while (!helperStack.empty()) {
            mainStack.push(helperStack.top());
            helperStack.pop();
        }
    }

    int pop() {
        if (mainStack.empty()) {
            return -1;
        }
        int frontValue = mainStack.top();
        mainStack.pop();
        return frontValue;
    }

    int peek() {
        if (mainStack.empty()) {
            return -1;
        }
        return mainStack.top();
    }

    bool empty() {
        return mainStack.empty();
    }
};

int main() {
    Solution obj;
    obj.push(1);
    obj.push(2);
    cout << obj.peek() << " ";
    cout << obj.pop() << " ";
    cout << boolalpha << obj.empty();
    return 0;
}