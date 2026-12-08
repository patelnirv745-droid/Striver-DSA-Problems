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
    bool isPalindrome(ListNode* head) {
        stack<int> values;
        ListNode* current = head;

        while (current != nullptr) {
            values.push(current->data);
            current = current->next;
        }

        current = head;

        while (current != nullptr) {
            if (current->data != values.top()) {
                return false;
            }

            values.pop();
            current = current->next;
        }

        return true;
    }
};