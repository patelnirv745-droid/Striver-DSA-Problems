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
    ListNode* sortList(ListNode* head) {
        vector<int> values;
        ListNode* current = head;

        while (current != nullptr) {
            values.push_back(current->data);
            current = current->next;
        }

        sort(values.begin(), values.end());

        current = head;
        int index = 0;

        while (current != nullptr) {
            current->data = values[index];
            index++;
            current = current->next;
        }

        return head;
    }
};

ListNode* createList(vector<int>& arr) {
    if (arr.empty()) return nullptr;

    ListNode* head = new ListNode(arr[0]);
    ListNode* current = head;

    for (int index = 1; index < (int)arr.size(); index++) {
        current->next = new ListNode(arr[index]);
        current = current->next;
    }

    return head;
}

void printList(ListNode* head) {
    ListNode* current = head;

    while (current != nullptr) {
        cout << current->data;
        if (current->next != nullptr) cout << " ";
        current = current->next;
    }
}

int main() {
    vector<int> arr = {4, 2, 1, 3};
    ListNode* head = createList(arr);

    Solution sol;
    head = sol.sortList(head);

    printList(head);
    return 0;
}