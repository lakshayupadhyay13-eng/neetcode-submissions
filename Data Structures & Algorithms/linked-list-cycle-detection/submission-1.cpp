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
        if(head==NULL)return false;
        ListNode *i,*j;
        i=j=head;



        do{
            i=i->next;
            if(!i)return false;
            i=i->next;

            j=j->next;

            if(i==j)return true;
        }while(i);

        return false;
    }
};
