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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* p1 = list1, *p2 = list2, *prev = nullptr, *newHead = nullptr; // *p2 here just means p2 is also a ListNode*. otherwise the compiler thinks we're declaring ListNode p2
        //idea: compare which of the two in our current pointers is smaller, append that to the chain.
        while(p1 || p2) {
            // only compare if both pointers still point to something
            if(p1 && p2) {
                if(p1->val < p2->val) {
                    if(!prev) {
                        newHead = p1;
                    } else {
                        prev->next = p1;
                    }

                    prev = p1;
                    p1 = p1->next;
                } else {
                    if(!prev) {
                        newHead = p2;
                    } else {
                        prev->next = p2;
                    }

                    prev = p2;
                    p2 = p2->next;
                }
            } else if(p1) {
                if (!prev) {
                    newHead = p1;
                } else {
                    prev->next = p1;
                }
                prev = p1;
                p1 = p1->next;
            } else {
                if(!prev) {
                    newHead = p2;
                } else {
                    prev->next = p2;
                }
                prev = p2;
                p2 = p2->next;
            }
        }
        return newHead;
    }
};
