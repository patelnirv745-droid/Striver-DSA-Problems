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
    Node* reverseList(Node* head) {

        Node* prev = nullptr;
        Node* current = head;

        while (current != nullptr) {
            Node* front = current->next;
            current->next = prev;

            prev = current;
            current = front;
        }
        return prev;
    }
public:
    Node* addOne(Node* head) {

        head = reverseList(head);
        int carry = 1;
        Node* current = head;
        Node* prev = nullptr;

        while (current != nullptr && carry > 0) {

            int sum = current->data + carry;

            current->data = sum % 10;
            carry = sum / 10;
            
            prev = current;
            current = current->next;
        }

        if (carry > 0) {
            prev->next = new Node(carry);
        }

        head = reverseList(head);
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
    vector<int> digits = {1, 5, 9};
    Node* head = buildList(digits);

    Solution solution;
    Node* answer = solution.addOne(head);

    printList(answer);
    return 0;
}
