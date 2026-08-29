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
        stack<ListNode*> S;

        ListNode* i=head;
        while(i){
            S.push(i);
            i=i->next;
        }

        while(head!=S.top()){
            if(head->next==S.top()){
                head->next->next=NULL;
                return;
            }
            S.top()->next=head->next;
            head->next=S.top();
            S.pop();
            head=head->next->next;
        }
        head->next=NULL;
    }
};
