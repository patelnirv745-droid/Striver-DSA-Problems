#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* bottom;

    Node(int value) {
        data = value;
        next = nullptr;
        bottom = nullptr;
    }
};

class Solution {
public:
    Node* flatten(Node* root) {
        auto compare = [](Node* first, Node* second) {
            return first->data > second->data;
        };
        priority_queue<Node*, vector<Node*>, decltype(compare)> minHeap(compare);
        Node* horizontal = root;

        while (horizontal != nullptr) {
            minHeap.push(horizontal);
            horizontal = horizontal->next;
        }
        Node dummy(0);
        Node* tail = &dummy;

        while (!minHeap.empty()) {
            Node* smallest = minHeap.top();
            minHeap.pop();

            if (smallest->bottom != nullptr) {
                minHeap.push(smallest->bottom);
            }
            tail->bottom = smallest;
            tail = tail->bottom;
            tail->next = nullptr;
        }
        return dummy.bottom;
    }
};
Node* buildList(vector<vector<int>>& lists) {
    Node dummy(0);
    Node* horizontalTail = &dummy;

    for (auto& list : lists) {
        Node* verticalHead = nullptr;
        Node* verticalTail = nullptr;

        for (int value : list) {
            Node* node = new Node(value);

            if (verticalHead == nullptr) {
                verticalHead = node;
            } else {
                verticalTail->bottom = node;
            }
            verticalTail = node;
        }
        horizontalTail->next = verticalHead;
        horizontalTail = horizontalTail->next;
    }
    return dummy.next;
}

void printFlattened(Node* head) {
    while (head != nullptr) {
        cout << head->data;

        if (head->bottom != nullptr) {
            cout << " ";
        }
        head = head->bottom;
    }
}

int main() {
    vector<vector<int>> lists = {
        {5, 7, 8, 30},
        {10, 20},
        {19, 22, 50},
        {28, 35, 40, 45}
    };

    Node* root = buildList(lists);
    Solution sol;
    Node* head = sol.flatten(root);
    printFlattened(head);

    return 0;
}

// tc = o(tlogk) sc = o(k) t = total number of node  k = number of verticle chain