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
    
    // Recurse then reverse
    ListNode* reverseList(ListNode* head) {
        // if there is no next ptr, return the head
        // this will be the ptr that the function returns
        // after the recursive calls end
        if(head == nullptr || head->next == nullptr)
            return head;

        ListNode* next_node = head->next;
        ListNode* new_head = reverseList(head->next);

        next_node->next = head;
        head->next = nullptr;

        return new_head;

    }
    /*
    // reverse then recurse 
    ListNode* reverseList(ListNode* head) {
        return reverse_nodes(nullptr, head);
    }

    ListNode* reverse_nodes(ListNode* prev, ListNode* curr) {
        // Base Case:
        // The end of the list has been reached
        // , there is nothing to reverse; return prev
        if(curr == nullptr)
            return prev;
        
        // This is the original next ptr
        ListNode* orig_next = curr->next;

        // reverse the next ptr
        curr->next = prev;
        
        // the next prev is the curr ptr
        // the next curr is the original next ptr
        // recursively call this function 
        return reverse_nodes(curr, orig_next);
    }*/
};
