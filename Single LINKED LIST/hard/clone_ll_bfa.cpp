#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* random;

    Node(int value) {
        data = value;
        next = nullptr;
        random = nullptr;
    }
};

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) {
            return nullptr;
        }

        unordered_map<Node*, Node*> nodeMap;
        Node* current = head;

        while (current != nullptr) {
            nodeMap[current] = new Node(current->data);
            current = current->next;
        }
        current = head;
        while (current != nullptr) {
            nodeMap[current]->next = nodeMap[current->next];
            nodeMap[current]->random = nodeMap[current->random];
            current = current->next;
        }
        return nodeMap[head];
    }
};

Node* createList(vector<int>& values, vector<int>& randomIndex) {
    if (values.empty()) {
        return nullptr;
    }
    vector<Node*> nodes;
    for (int value : values) {
        nodes.push_back(new Node(value));
    }

    for (int index = 0; index + 1 < (int)nodes.size(); index++) {
        nodes[index]->next = nodes[index + 1];
    }

    for (int index = 0; index < (int)nodes.size(); index++) {
        if (randomIndex[index] != -1) {
            nodes[index]->random = nodes[randomIndex[index]];
        }
    }

    return nodes[0];
};

void printList(Node* head) {
    unordered_map<Node*, int> indexMap;
    Node* current = head;
    int index = 0;

    while (current != nullptr) {
        indexMap[current] = index++;
        current = current->next;
    }
    current = head;
    while (current != nullptr) {
        int randomIdx = current->random ? indexMap[current->random] : -1;

        cout << "[" << current->data << "," << randomIdx << "]";

        if (current->next != nullptr) {
            cout << " ";
        }

        current = current->next;
    }
}

int main() {
    vector<int> values = {7, 13, 11, 10, 1};
    vector<int> randomIndex = {-1, 0, 4, 2, 0};

    Node* head = createList(values, randomIndex);

    Solution sol;
    Node* clonedHead = sol.copyRandomList(head);

    printList(clonedHead);

    return 0;
}