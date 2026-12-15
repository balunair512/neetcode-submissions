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
    
    // hashset
    bool hasCycle(ListNode* head) {
        // use a hash set
        unordered_set <ListNode*> seen;

        while(head && head->next) {
            if(seen.contains(head))
                return true;

            seen.insert(head);
            head = head->next;
        }

        return false;
    }
    // Use a fast ptr and slow ptr
    /*bool hasCycle(ListNode* head) {
        
        // Guaranteed to have at least two nodes now
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next) {

            
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast)
                return true;
        }
         

        // There is no cycle
        return false;
    }*/
};
