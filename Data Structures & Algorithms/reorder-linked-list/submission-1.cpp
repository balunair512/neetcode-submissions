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
    // Time: O(N)
    // Space: O(1)
    void reorderList(ListNode* head) {

        // Figure out the length of the list: O(N)
        // If the list is empty length will be 0
        int length=0;
        ListNode* curr = head;
        while(curr) {
            length++;
            curr = curr->next;
        }

        // the list is 2 nodes, 1 node or 0 nodes
        // nothing to do 
        if (length <= 2)
            return;
        

        ListNode* prev = nullptr;
        ListNode* rev_node_head = head;

        // get to the mid point of the list
        for (int i=0; i < length / 2; i++) {
            prev = rev_node_head;
            rev_node_head = rev_node_head->next;
        }
        // prev now represents the end of the forward list
        // or the node before the start of the reversed list
        // disconnect the two lists
        prev->next = nullptr;

        // reverse the 2nd half of the list
        rev_node_head = reverse_list(rev_node_head);

        // We had as an ex
        // 1->2->3->4->5->6
        // now
        // 1->2->3->nullptr and 6->5->4->nullptr

        // now perform the connection
        curr = head;
        for (int i = 0; i < length / 2; i++) {
            // Preserve the next pointers
            ListNode* old_next = curr->next;
            ListNode* rev_next = rev_node_head->next;

            // Connect the forward node to the reversed node
            curr->next = rev_node_head;

            // Connect the reversed node to the next forward node
            if (old_next != nullptr)
                rev_node_head->next = old_next;

            // Advance both pointers
            curr = old_next;
            rev_node_head = rev_next;
        }

    }
    
    // recurse then reverse
    ListNode* reverse_list(ListNode* curr) {
        // base case: reached end of list
        if(curr == nullptr || curr->next == nullptr)
            return curr;

        ListNode* old_next = curr->next;
        
        ListNode* new_next = reverse_list(old_next);
        
        // point the reversed list at the curr node
        old_next->next = curr;
        curr->next = nullptr;

        return new_next;

    }
};
