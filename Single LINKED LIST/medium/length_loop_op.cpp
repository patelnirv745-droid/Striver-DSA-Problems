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
    int countLoopLength(ListNode* meetingPoint) {
        int length = 1;
        ListNode* current = meetingPoint->next;

        while (current != meetingPoint) {
            length++;
            current = current->next;
        }
        return length;
    }

    int lengthOfLoop(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                return countLoopLength(slow);
            }
        }
        return 0;
    }
};

ListNode* buildList(vector<int>& values, int pos) {

    if (values.empty()) {
        return nullptr;
    }

    ListNode* head = new ListNode(values[0]);
    ListNode* tail = head;
    ListNode* loopNode = (pos == 0) ? head : nullptr;

    for (int index = 1; index < (int)values.size(); index++) {
        tail->next = new ListNode(values[index]);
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
    vector<int> values = {1, 2, 3, 4, 5};
    int pos = 1;
    ListNode* head = buildList(values, pos);
    Solution sol;
    cout << sol.lengthOfLoop(head) << endl;

    return 0;
}