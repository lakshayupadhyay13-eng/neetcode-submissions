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
        if(lists.empty())return NULL;
        ListNode* first,* last;
        first=last=NULL;
        int Min=INT_MAX;
        int index;

        for(int i=0; i<lists.size(); i++){
            if(lists[i]->val<Min){
                Min=lists[i]->val;
                index=i;
            }
        }

        first=last=lists[index];
        lists[index]=lists[index]->next;
        last->next=NULL;

        while(index!=-1){
            Min=INT_MAX;
            index=-1;

            for(int i=0; i<lists.size(); i++){
                if(lists[i] && lists[i]->val<Min){
                    Min=lists[i]->val;
                    index=i;
                }
            }
            if(index!=-1){
                last->next=lists[index];
                last=lists[index];
                lists[index]=lists[index]->next;
                last->next=NULL;
            }
        }

        return first;

        
    }
};
