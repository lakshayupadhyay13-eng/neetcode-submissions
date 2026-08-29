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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* i= head;
        int c=0;
        while(i){
            c++;
            i=i->next;
        }

        if(c==n){
            ListNode* tmp=head;
            head=head->next;
            //delete tmp;
            return head;
        }
        ListNode* first=head;
        for(int i=0;i<c-n-1;i++){
            head=head->next;
        }
        ListNode* t=head->next;
        head->next=head->next->next;
        //delete t;

        return first;
    }
};
