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
        Node* current = head;

        while (current != nullptr && current->next != nullptr) {

            if (current->data == current->next->data) {
                Node* duplicate = current->next;
                current->next = duplicate->next;

                if (duplicate->next != nullptr) {
                    duplicate->next->prev = current;
                }

                delete duplicate;
            } 

            else {
                current = current->next;
            }
        }
        return head;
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