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
        if(!head) return false;
        //idea: fast and slow pointers, check if one of the pointers ever overlap with the other.
        ListNode* fast = head->next, *slow = head;
        while(fast) {
            if(fast == slow) return true;
            fast = fast->next;
            if(!fast) return false;
            fast = fast->next;
            slow = slow->next;
        }
        return false;
    }
};
