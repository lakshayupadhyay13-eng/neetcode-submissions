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

        return Divide(lists,0,lists.size()-1);
    }


    ListNode* Divide(vector<ListNode*>& lists, int l, int h){
        if(h>l){
            int mid=l + (h-l)/2;
            ListNode* Left=Divide(lists,l,mid);
            ListNode* Right=Divide(lists,mid+1,h);
            return Conquer(lists,Left,Right);
        }
        if(l==h)return lists[l];

        //return NULL;
    }

    ListNode* Conquer(vector<ListNode*>& lists, ListNode* Left, ListNode* Right){
        ListNode* first,* last;
        first=last=NULL;

        if(Left->val<Right->val){
            first=last=Left;
            Left=Left->next;
        }else{
            first=last=Right;
            Right=Right->next;
        }

        while(Left && Right){
            if(Left->val<Right->val){
                last->next=Left;
                last=Left;
                Left=Left->next;
            }else{
                last->next=Right;
                last=Right;
                Right=Right->next;
            }
        }

        if(Left)last->next=Left;
        if(Right)last->next=Right;

        return first;
    }
};
