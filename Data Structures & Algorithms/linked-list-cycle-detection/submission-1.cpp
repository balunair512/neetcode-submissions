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
    // Use a fast ptr and slow ptr
    bool hasCycle(ListNode* head) {
        
        // corner case one node or no node
        if(head == nullptr || head->next == nullptr)
            return false;
        
        // Guaranteed to have at least two nodes now
        ListNode* slow = head;
        ListNode* fast = head;

        while(slow != nullptr && fast != nullptr && fast->next != nullptr) {

            
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast)
                return true;
        }
         

        // There is no cycle
        return false;
    }
};
