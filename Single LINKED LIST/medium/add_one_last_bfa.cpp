#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class Solution {
private:

    int addCarry(Node* head) {   
        if (head == nullptr) {
            return 1;
        }
        int carry = addCarry(head->next);
        int sum = head->data + carry;
        head->data = sum % 10;

        return sum / 10;
    }

public:
    Node* addOne(Node* head) {
        int carry = addCarry(head);

        if (carry > 0) {
            Node* newHead = new Node(carry);
            newHead->next = head;
            return newHead;
        }

        return head;
    }
};

Node* buildList(const vector<int>& values) {
    Node* dummy = new Node(0);
    Node* tail = dummy;

    for (int value : values) {
        tail->next = new Node(value);
        tail = tail->next;
    }

    return dummy->next;
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data;

        if (head->next != nullptr) {
            cout << " ";
        }

        head = head->next;
    }

    cout << "\n";
}

int main() {
    vector<int> digits = {9, 9, 9};
    Node* head = buildList(digits);

    Solution solution;
    Node* answer = solution.addOne(head);

    printList(answer);
    return 0;
}
