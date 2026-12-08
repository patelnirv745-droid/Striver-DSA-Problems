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
    Node* getKthNode(Node* current, int k) {
        while (current != nullptr && k > 1) {
            current = current->next;
            k--;
        }

        return current;
    }

    Node* reverseList(Node* head) {
        Node* previous = nullptr;
        Node* current = head;

        while (current != nullptr) {
            Node* front = current->next;
            current->next = previous;
            previous = current;
            current = front;
        }

        return previous;
    }

public:
    Node* reverseKGroup(Node* head, int k) {
        if (head == nullptr || k <= 1) {
            return head;
        }

        Node* temp = head;
        Node* previousLast = nullptr;

        while (temp != nullptr) {
            Node* kthNode = getKthNode(temp, k);

            if (kthNode == nullptr) {
                if (previousLast != nullptr) {
                    previousLast->next = temp;
                }
                break;
            }

            Node* nextNode = kthNode->next;
            kthNode->next = nullptr;
            reverseList(temp);

            if (temp == head) {
                head = kthNode;
            } 
            else {
                previousLast->next = kthNode;
            }
            previousLast = temp;
            temp = nextNode;
        }

        return head;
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
}

int main() {
    vector<int> values = {1, 2, 3, 4, 5, 6};
    int k = 3;

    Node* head = buildList(values);
    Solution solution;
    Node* answer = solution.reverseKGroup(head, k);

    printList(answer);
    return 0;
}