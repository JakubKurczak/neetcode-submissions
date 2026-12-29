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
        ListNode* leading_head;
        ListNode* curr_head;

        if(list1 == nullptr){
            return list2;
        } else if (list2 == nullptr){
            return list1;
        } else {
            if(list1->val <= list2->val){
                leading_head = list1;
                list1 = list1->next;
            } else {
                leading_head = list2;
                list2 = list2->next;
            }
        }

        curr_head = leading_head;

        while(list1 != nullptr && list2 != nullptr){
            if(list1->val <= list2->val){
                curr_head->next = list1;
                curr_head = curr_head->next;
                list1 = list1->next;
            } else {
                curr_head->next = list2;
                curr_head = curr_head->next;
                list2 = list2->next;
            }
        }

        if(list1 == nullptr && list2 == nullptr){
            return leading_head;
        } else if(list2 == nullptr){
            curr_head->next = list1;
        } else if (list1 == nullptr){
            curr_head->next = list2;
        }


        return leading_head;
    }
};
