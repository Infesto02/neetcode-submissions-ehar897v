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

        ListNode *fp = head, *sp = head;

        while(fp && fp->next){
            fp = fp->next->next;
            sp = sp->next;
            if(fp == sp){
                return true;
            }
        }
        return false;
        
    }
};
