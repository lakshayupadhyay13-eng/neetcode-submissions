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
    
    ListNode *slow,*fast;
    slow=fast=head;

    while(fast && fast->next){
        fast=fast->next->next;
        slow=slow->next;
    }

    ListNode* prev=NULL,*current=slow->next;
    slow->next=NULL;

    while(current){
        ListNode* tmp=current->next;
        current->next=prev;
        prev=current;
        current=tmp;
    }

    while(prev){
        ListNode *tmp=prev->next;
        prev->next=head->next;
        head->next=prev;
        head=head->next->next;
        prev=tmp;
    }

    
    }
};
