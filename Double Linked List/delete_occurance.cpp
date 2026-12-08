#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int value) {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};

class Solution {
public:
    Node* deleteAllOccurOfX(Node* head, int key) {
        Node* current = head;

        while (current != nullptr) {
            Node* nextNode = current->next;

            if (current->data == key) {
                if (current == head) {
                    head = current->next;
                }
                if (current->prev != nullptr) {
                    current->prev->next = current->next;
                }
                if (current->next != nullptr) {
                    current->next->prev = current->prev;
                }  
                delete current;
            }
            current = nextNode;
        }
        return head;
    }
};

Node* buildList(vector<int>& values) {
    if (values.empty()) {
        return nullptr;
    }

    Node* head = new Node(values[0]);
    Node* tail = head;

    for (int index = 1; index < (int)values.size(); index++) {
        Node* newNode = new Node(values[index]);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    return head;
}

void printList(Node* head) {
    Node* current = head;

    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;
}

int main() {
    vector<int> values = {10, 4, 10, 5, 10};
    int key = 10;

    Node* head = buildList(values);

    Solution solution;

    head = solution.deleteAllOccurOfX(head, key);
    printList(head);

    return 0;
}

// tc = o(n) sc = o(1)