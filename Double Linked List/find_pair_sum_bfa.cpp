#include <bits/stdc++.h>
using namespace std;

class Node {
public:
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
    vector<pair<int, int>> findPairsWithGivenSum(Node* head, int target) {
        vector<pair<int, int>> answer;
        unordered_set<int> seen;
        Node* current = head;

        while (current != nullptr) {
            int complement = target - current->data;

            if (seen.find(complement) != seen.end()) {
                answer.push_back({complement, current->data});
            }
            seen.insert(current->data);
            current = current->next;
        }
        sort(answer.begin(), answer.end());
        return answer;
    }
};

Node* buildList(vector<int>& values) {
    if (values.empty()) {
        return nullptr;
    }

    Node* head = new Node(values[0]);
    Node* tail = head;

    for (int index = 1; index < (int)values.size(); index++) {
        Node* node = new Node(values[index]);

        tail->next = node;
        node->prev = tail;

        tail = node;
    }

    return head;
}

int main() {
    vector<int> values = {1, 2, 4, 5, 6, 8};
    int target = 7;
    Node* head = buildList(values);

    Solution solution;
    vector<pair<int, int>> result =
        solution.findPairsWithGivenSum(head, target);

    for (auto pairValue : result) {
        cout << pairValue.first << " "
             << pairValue.second << endl;
    }

    return 0;
}