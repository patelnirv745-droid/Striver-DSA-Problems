#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int data;
    ListNode* next;

    ListNode(int value) {
        data = value;
        next = nullptr;
    }
};


class Solution {
public:

    bool hasCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                return true;
            }
        }
        return false;
    }
};

ListNode* createList(vector<int>& arr, int pos) {

    if (arr.empty()) {
        return nullptr;
    }

    ListNode* head = new ListNode(arr[0]);
    ListNode* tail = head;
    ListNode* loopNode = (pos == 0) ? head : nullptr;

    for (int index = 1; index < (int)arr.size(); index++) {
        tail->next = new ListNode(arr[index]);
        tail = tail->next;

        if (index == pos) {
            loopNode = tail;
        }
    }
    if (pos != -1) {
        tail->next = loopNode;
    }

    return head;
}


int main() {

    vector<int> arr = {3, 2, 0, -4};
    int pos = 1;
    ListNode* head = createList(arr, pos);
    Solution sol;
    cout << (sol.hasCycle(head) ? "true" : "false");

    return 0;
}