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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<ListNode* >H;

        for(ListNode* i: lists){
            Push(H,i);
        }
        ListNode* first,* last;
        first=last=NULL;

        while(!H.empty()){
            if(first==NULL){
                first=last=Pop(H);
            }
            else {
                last->next=Pop(H);
                last=last->next;
            }
            if(last->next)Push(H,last->next);
        }

        return first;
    }

    void Push(vector<ListNode* >& H, ListNode* p){
        H.push_back(p);

        int index=H.size()-1;

        while(index>0 && H[(index-1)/2]->val>p->val){
            H[index]=H[(index-1)/2];
            index=(index-1)/2;
        }
        H[index]=p;
    }

    ListNode* Pop(vector<ListNode* >& H){
        if(H.empty())return NULL;
        ListNode* Ret=H[0];

        H[0]=H[H.size()-1];
        H.pop_back();

        int i=0;
        int j=2*i+1;
        if(j+1<H.size() && H[j+1]->val<H[j]->val)j=j+1;

        while(j<H.size() && H[i]->val>H[j]->val){
            ListNode* temp=H[i];
            H[i]=H[j];
            H[j]=temp;

            i=j;
            j=2*i+1;
            if(j+1<H.size() && H[j+1]->val<H[j]->val)j=j+1;
        }

        return Ret;
    }
};
