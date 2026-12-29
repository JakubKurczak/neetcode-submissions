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

    void reorder(ListNode* head, ListNode* list1, ListNode* list2){
        if(list1 == nullptr)
            return;
        head->next = list1;
        list1 = list1->next;

        return reorder(head->next, list2, list1);
    }

    ListNode* reverse_list(ListNode* head,ListNode* previous){
        if(!head)
            return previous;
        ListNode* tmp = head->next;
        head->next = previous;
        return reverse_list(tmp, head);
    }

    void reorderList(ListNode* head) {
        if(!head)
            return;
        ListNode* reordered_head = head;
        ListNode* before_slow = head;         
        ListNode* slow_pointer = head->next;
        if(!slow_pointer)
            return;
        ListNode* fast_pointer = head->next->next;
        if(!fast_pointer)
            return;

        while(fast_pointer){
            fast_pointer = fast_pointer->next;
            if(!fast_pointer)
                break;
            fast_pointer = fast_pointer->next;
            before_slow = slow_pointer;
            slow_pointer = slow_pointer->next;
        }

        before_slow->next = nullptr;
        //slow pointer is in the mid_point;
        ListNode* second_list = reverse_list(slow_pointer, nullptr);

        reorder(reordered_head, second_list, head->next);

    }
};
