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
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {

        unordered_set<ListNode*> visited;
        ListNode* first = headA;

        while (first != nullptr) {
            visited.insert(first);
            first = first->next;
        }
        ListNode* second = headB;

        while (second != nullptr) {
            if (visited.find(second) != visited.end()) {
                return second;
            }
            second = second->next;
        }
        return nullptr;
    }
};

ListNode* createList(vector<int>& values) {
    if (values.empty()) {
        return nullptr;
    }

    ListNode* head = new ListNode(values[0]);
    ListNode* tail = head;

    for (int index = 1; index < (int)values.size(); index++) {
        tail->next = new ListNode(values[index]);
        tail = tail->next;
    }

    return head;
}
void appendShared(ListNode* head, ListNode* shared) {
    ListNode* tail = head;

    while (tail->next != nullptr) {
        tail = tail->next;
    }
    tail->next = shared;
}

int main() {
    vector<int> a = {4, 1};
    vector<int> b = {5, 6, 1};
    vector<int> common = {8, 4, 5};

    ListNode* headA = createList(a);
    ListNode* headB = createList(b);
    ListNode* shared = createList(common);

    appendShared(headA, shared);
    appendShared(headB, shared);

    Solution solution;
    ListNode* answer = solution.getIntersectionNode(headA, headB);
    cout << (answer == nullptr ? -1 : answer->data) << endl;

    return 0;
}