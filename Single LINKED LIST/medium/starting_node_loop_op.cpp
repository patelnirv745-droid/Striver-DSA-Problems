#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int value) {
        data = value;
        next = nullptr;
    }
};

class Solution {
public:
    ListNode* findStartingPoint(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                slow = head;

                while (slow != fast) {
                    slow = slow->next;
                    fast = fast->next;
                }

                return slow;
            }
        }

        return nullptr;
    }
};

ListNode* buildList(vector<int>& values, int pos) {
    if (values.empty()) return nullptr;

    vector<ListNode*> nodes;
    for (int value : values) {
        nodes.push_back(new ListNode(value));
    }

    for (int index = 0; index + 1 < (int)nodes.size(); index++) {
        nodes[index]->next = nodes[index + 1];
    }

    if (pos >= 0) {
        nodes.back()->next = nodes[pos];
    }

    return nodes[0];
}

int main() {
    vector<int> values = {3, 2, 0, -4};
    int pos = 1;
    ListNode* head = buildList(values, pos);

    Solution sol;
    ListNode* answer = sol.findStartingPoint(head);

    if (answer == nullptr) cout << "null";
    else cout << answer->data;

    return 0;
}