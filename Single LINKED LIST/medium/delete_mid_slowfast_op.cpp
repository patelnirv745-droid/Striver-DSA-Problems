#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int data;
    ListNode* next;
    ListNode(int value) { data = value; next = nullptr; }
};

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return nullptr;

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* previous = nullptr;

        while (fast != nullptr && fast->next != nullptr) {
            previous = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        previous->next = slow->next;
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
    vector<int> arr = {1, 3, 4, 7, 1, 2, 6};
    ListNode* head = createList(arr);
    Solution sol;
    head = sol.deleteMiddle(head);
    printList(head);
    return 0;
}