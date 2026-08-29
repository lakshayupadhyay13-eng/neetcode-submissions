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

    void Rec(ListNode* l1, ListNode* l2, ListNode* l3){
        int add=l3->val/10;
        l3->val=l3->val%10;
        int add1=0,add2=0;
        if(l2)add2=l2->val;
        if(l1)add1=l1->val;
        if(add1+add2+add==0)return;

        ListNode *N=new ListNode(add+add1+add2);
        l3->next=N;

        ListNode *L1next=l1?l1->next:NULL;
        ListNode *L2next=l2?l2->next:NULL;

        Rec(L1next,L2next,N);
        

    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* N=new ListNode(l1->val+l2->val);
        Rec(l1->next,l2->next,N);

        return N;

    }
};
