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
    bool hasCycle(ListNode* head) {
        if(head == nullptr){
            return false;
        }
        ListNode* slow_pointer = head->next;
        if(slow_pointer == nullptr){
            return false;
        }
        ListNode* fast_pointer = head->next->next;

        while(slow_pointer != nullptr && fast_pointer != nullptr){

            if(slow_pointer == fast_pointer){
                return true;
            }

            slow_pointer = slow_pointer->next;
            fast_pointer = fast_pointer->next;
            if(fast_pointer == nullptr)
                return false;
            else
                fast_pointer = fast_pointer->next;
        }

        return false;
    }
};
