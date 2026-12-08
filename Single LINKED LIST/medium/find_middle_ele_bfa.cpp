#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int value) : data(value), next(nullptr) {}
};

class Solution {
public:
    int findMiddle(ListNode* head) {
        if(!head) return -1;

        int count = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }

        int middleIndex = count / 2;
        temp = head;
        while (middleIndex > 0) {
            temp = temp->next;
            middleIndex--;
        }

        return temp->data;
    }
};

ListNode* buildList(vector<int>& values) {
    ListNode* head = new ListNode(values[0]);
    ListNode* tail = head;

    for (int i = 1; i < (int)values.size(); i++) {
        tail->next = new ListNode(values[i]);
        tail = tail->next;
    }

    return head;
}


int main() {
    vector<int> values = {1, 2, 3, 4, 5, 6};
    ListNode* head = buildList(values);

    Solution sol;
    cout << sol.findMiddle(head) << endl;

    return 0;
}