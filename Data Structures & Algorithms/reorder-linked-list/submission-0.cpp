/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    void reorderList(ListNode* head) {
        if(head->next == nullptr) { return; } 

        ListNode* curr = head;
        while(curr != nullptr && curr->next != nullptr)
        {
            ListNode* tail = curr->next;
            ListNode* before_tail = curr;
            while(tail->next != nullptr)
            {
                before_tail = tail;
                tail = tail->next;
            }

            before_tail->next = nullptr;
            tail->next = curr->next;
            curr->next = tail;
            curr = tail->next;
        }
    }
};
