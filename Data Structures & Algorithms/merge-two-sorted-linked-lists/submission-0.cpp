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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* curr1 = list1;
        ListNode* curr2 = list2;

        ListNode* dummy_head = new ListNode();
        ListNode* tracker = dummy_head;
        while(curr1 != nullptr && curr2 != nullptr)
        {
            int val1 = curr1->val;
            int val2 = curr2->val;

            if(val1 < val2)
            {
                tracker->next = new ListNode(val1);
                curr1 = curr1->next;
            }
            else
            {
                tracker->next = new ListNode(val2);
                curr2 = curr2->next;
            }

            tracker = tracker->next;
        }

        while(curr1 != nullptr)
        {
            tracker->next = new ListNode(curr1->val);
            tracker = tracker->next;
            curr1 = curr1->next;
        }

        while(curr2 != nullptr)
        {
            tracker->next = new ListNode(curr2->val);
            tracker = tracker->next;
            curr2 = curr2->next;
        }

        ListNode* output = dummy_head->next;
        delete dummy_head;
        return output;
    }
};
