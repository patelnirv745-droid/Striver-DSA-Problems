#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

class Solution {
public:
    Node* removeDuplicates(Node* head) {
        if (head == nullptr) {
            return nullptr;
        }
        vector<int> values;
        Node* current = head;

        while (current != nullptr) {
            values.push_back(current->data);
            int duplicateValue = current->data;

            while (current != nullptr && current->data == duplicateValue) {
                current = current->next;
            }
        }

        Node* newHead = new Node(values[0]);
        Node* tail = newHead;

        for (int index = 1; index < (int)values.size(); index++) {
            Node* node = new Node(values[index]);

            tail->next = node;
            node->prev = tail;

            tail = node;
        }

        return newHead;
    }
};

Node* createList(vector<int>& arr) {
    if (arr.empty()) {
        return nullptr;
    }

    Node* head = new Node(arr[0]);
    Node* tail = head;

    for (int index = 1; index < (int)arr.size(); index++) {
        Node* node = new Node(arr[index]);

        tail->next = node;
        node->prev = tail;

        tail = node;
    }

    return head;
}

void printList(Node* head) {
    Node* current = head;

    while (current != nullptr) {
        cout << current->data;

        if (current->next != nullptr) {
            cout << " ";
        }

        current = current->next;
    }
}

int main() {
    vector<int> arr = {1, 1, 2, 2, 3, 4, 4};
    Node* head = createList(arr);

    Solution sol;
    head = sol.removeDuplicates(head);

    printList(head);
    return 0;
}

//tc = o(n) sc = o(n)