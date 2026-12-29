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
    ListNode* reverseList(ListNode* head) 
    {
        ListNode* previous = nullptr;
        ListNode* next_node = nullptr;
        ListNode* curr_node = nullptr;
        for(curr_node = head; curr_node != nullptr; curr_node = next_node){
            next_node = curr_node->next;
            curr_node->next = previous;
            previous = curr_node;
        }

        return previous;
    }
};
