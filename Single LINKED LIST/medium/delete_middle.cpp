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
    int getlength(Node* head) {
        int count = 0;
        Node* temp = head;

        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        return count;
    }

public:
    Node* Deletemiddle(Node* head) {

        int length = getlength(head);
        if (head == NULL || head->next == NULL)
            return NULL;

        int middle = length / 2;

        Node* temp = head;

        for (int i = 0; i < middle - 1; i++) {
            temp = temp->next;
        }
        Node* todelete = temp->next;
        temp->next = todelete->next;

        delete todelete;

        return head;
    }
};

Node* buildList(vector<int>& values) {

    if (values.empty())
        return NULL;

    Node* head = new Node(values[0]);
    Node* tail = head;

    for (int i = 1; i < (int)values.size(); i++) {
        tail->next = new Node(values[i]);
        tail = tail->next;
    }

    return head;
}

void printList(Node* head) {

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {

    vector<int> values = {1, 2, 3, 4, 5, 6};

    Node* head = buildList(values);

    Solution sol;

    head = sol.Deletemiddle(head);

    printList(head);

    return 0;
}