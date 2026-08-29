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
    ListNode* reverseKGroup(ListNode* head, int k) {
        stack<ListNode*>S;

        vector<ListNode*>Heads;
        vector<ListNode*>Tails;

        ListNode* p=head;

        while(p){
            for(int c=0;c<k;c++){
                if(p){
                    S.push(p);
                    p=p->next;
                }else{
                    Tails.push_back(S.top());
                    ListNode* temp;
                    while(!S.empty()){
                        temp=S.top();S.pop();
                    }
                    Heads.push_back(temp);
                    break;
                }
            }

            ListNode* temp=p;
            if(!S.empty())Heads.push_back(S.top());
            while(!S.empty()){
                p=S.top();S.pop();
                if(S.empty())Tails.push_back(p);
                else p->next=S.top();
            }
            p=temp;
        }

        for(int i=0; i<Heads.size()-1; i++){
            Tails[i]->next=Heads[i+1];
        }
        Tails[Tails.size()-1]->next=NULL;
        return Heads[0];
    }
};
