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
    ListNode* reverseList(ListNode* head) {
        if(!head) return nullptr;

        stack<ListNode*> seen;
        ListNode* curr = head;
        while(curr) {
            seen.push(curr);
            if(curr->next) {
                curr = curr->next;
            } else {
                break;
                
            }
        }

        ListNode* newHead = curr;
        while(!seen.empty()) {
            curr->next = seen.top();
            curr = seen.top();
            seen.pop();
        }
        curr->next = nullptr;

        return newHead;
    }
};
