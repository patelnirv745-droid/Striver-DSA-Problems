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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        vector<int> values;

        ListNode* current = list1;
        while (current != nullptr) {
            values.push_back(current->data);
            current = current->next;
        }

        current = list2;
        while (current != nullptr) {
            values.push_back(current->data);
            current = current->next;
        }

        sort(values.begin(), values.end());

        ListNode dummy(0);
        ListNode* tail = &dummy;

        for (int value : values) {
            tail->next = new ListNode(value);
            tail = tail->next;
        }
        return dummy.next;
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
    vector<int> arr1 = {1, 2, 4};
    vector<int> arr2 = {1, 3, 4};
    ListNode* list1 = createList(arr1);
    ListNode* list2 = createList(arr2);
    Solution sol;
    ListNode* head = sol.mergeTwoLists(list1, list2);
    printList(head);
    return 0;
}

//tc = o((n+m)log(n+m)) sc = o(n+m)