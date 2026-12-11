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
    ListNode* deleteDuplicates(ListNode* h) {
        ListNode* i = h;
        ListNode* j = h;
        while(j!=NULL){
            if(i->val == j->val) j=j->next;
            else{
                i->next = j;
                i = j;
            }
        }
        if(i!=NULL)i->next = NULL;
        return h;

    }
};