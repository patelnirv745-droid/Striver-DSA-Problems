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
public:
    Node* reverseKGroup(Node* head, int k) {

        if (head == nullptr || k <= 1) {
            return head;
        }

        Node* dummy = new Node(0);
        Node* tail = dummy;
        Node* current = head;

        while (current != nullptr) {
            stack<Node*> st;
            int count = 0;

            while (current != nullptr && count < k) {
                st.push(current);
                current = current->next;
                count++;
            }

            while (!st.empty()) {
                tail->next = st.top();
                st.pop();
                tail = tail->next;
            }
        }

        tail->next = nullptr;
        return dummy->next;
    }
};

Node* buildList(vector<int>& values) {
    Node* dummy = new Node(0);
    Node* tail = dummy;

    for (int value : values) {
        tail->next = new Node(value);
        tail = tail->next;
    }

    return dummy->next;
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
    cout << endl;
}

/* Driver code entry point */
int main() {
    vector<int> values = {1, 2, 3, 4, 5, 6};
    int k = 3;

    Node* head = buildList(values);
    Solution solution;
    Node* answer = solution.reverseKGroup(head, k);

    printList(answer);
    return 0;
}

// tc = o(N) sc = o(k)