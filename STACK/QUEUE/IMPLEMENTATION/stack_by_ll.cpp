#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class Solution {
private:
    Node* topNode;
    int count;

public:
    Solution() {
        topNode = NULL;
        count = 0;
    }

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = topNode;
        topNode = newNode;
        count++;
    }

    int pop() {
        if (topNode == NULL) {
            return -1;
        }

        Node* removedNode = topNode;
        int removedValue = removedNode->data;
        topNode = topNode->next;
        count--;
        delete removedNode;
        return removedValue;
    }

    int peek() {
        if (topNode == NULL) {
            return -1;
        }
        return topNode->data;
    }

    bool isEmpty() {
        return topNode == NULL;
    }

    int size() {
        return count;
    }
};

int main() {
    Solution obj;
    obj.push(10);
    obj.push(20);
    obj.push(30);

    cout << obj.peek() << endl;
    cout << obj.pop() << endl;
    cout << obj.peek() << endl;
    cout << obj.size() << endl;
    cout << (obj.isEmpty() ? "true" : "false") << endl;

    return 0;
}