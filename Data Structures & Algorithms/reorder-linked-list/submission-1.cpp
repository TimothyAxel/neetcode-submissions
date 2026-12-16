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
    void reorderList(ListNode* head) {
        //Idea: split the list in half, then alternate between.
        //first pass: determine length of list and split in the middle
        //second pass: reverse the second half
        //third pass: merge lists 
        
        // determine midpoint
        ListNode* middle = getMiddle(head);
        cout<<"mid:"<<middle->val<<endl;
        // reverse
        middle = reverseList(middle);
        print(head);
        cout<<endl;
        print(middle);
        cout<<endl;

        // alternate between
        ListNode* p1 = head->next, *p2 = middle, *tail = head;

        while(p1 != p2) {
            tail->next = p2;
            p2 = p2->next;
            if(!p2) break;
            tail = tail->next;

            if(!tail) break;
            tail->next = p1;

            if(!p1) break;
            p1 = p1->next;
            if(!p1) break;
            tail = tail->next;
        }
    }

    void print(ListNode* head) {
        ListNode* curr = head;
        while(curr) {
            cout<<curr->val<<", ";
            curr = curr->next;
        }
    }

    ListNode* getMiddle(ListNode* head) {
        ListNode* fast = head, *slow = head;
        cout<<endl;
        while(fast) {
            fast=fast->next;
            if(!fast) return slow;
            fast=fast->next;
            slow=slow->next;
            if(fast && slow) cout<<"f:"<<fast->val<<" s:"<<slow->val<<endl;
        }
        return slow;
    }

    ListNode* reverseList(ListNode* head) {
        ListNode* curr=head, *prev=nullptr;
        while(curr) {
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        return prev;
    }
};
