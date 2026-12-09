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
        if(list1 == nullptr)
        {
            return list2;
        }
        else if(list2 == nullptr)
        {
            return list1;
        }
        
        ListNode* curr1 = list1;
        ListNode* curr2 = list2;

        ListNode* head;
        ListNode* tracker;

        if(curr1->val < curr2->val)
        {
            head = curr1;
            curr1 = curr1->next;
        }
        else
        {
            head = curr2;
            curr2 = curr2->next;
        }

        tracker = head;

        while(curr1 != nullptr && curr2 != nullptr)
        {
            if(curr1->val < curr2->val)
            {
                tracker->next = curr1;
                tracker = curr1;
                curr1 = curr1->next;
            }
            else
            {
                tracker->next = curr2;
                tracker = curr2;
                curr2 = curr2->next;
            }
        }

        if(curr1 != nullptr)
        {
            tracker->next = curr1;
        }
        else if(curr2 != nullptr)
        {
            tracker->next = curr2;
        }

        return head;
    }
};
