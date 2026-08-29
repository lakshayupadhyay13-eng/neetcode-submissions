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
        while (lists.size()>1) {
            vector<ListNode*> newlists;
            ListNode *first, *last;

            for (int i = 0; i < lists.size(); i += 2) {
                if (i + 1 == lists.size()) {
                    newlists.push_back(lists[i]);
                    break;
                }

                if (lists[i]->val < lists[i + 1]->val) {
                    first = last = lists[i];
                    lists[i] = lists[i]->next;
                } else {
                    first = last = lists[i + 1];
                    lists[i + 1] = lists[i + 1]->next;
                }
                while (lists[i] && lists[i + 1]) {
                    if (lists[i]->val < lists[i + 1]->val) {
                        last->next = lists[i];
                        last=lists[i];
                        lists[i] = lists[i]->next;
                    } else {
                        last->next = lists[i+1];
                        last=lists[i+1];
                        lists[i+1] = lists[i+1]->next;
                    }
                }
                if(lists[i])last->next=lists[i];
                if(lists[i+1])last->next=lists[i+1];
                newlists.push_back(first);
            }
            lists=newlists;
        }
        return lists[0];
    }
};
