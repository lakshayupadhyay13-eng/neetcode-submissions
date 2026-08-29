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
        ListNode* dummy = new ListNode(0, head);
        ListNode* grpPrev = dummy;
        while (1) {
            ListNode* curr = grpPrev->next;
            ListNode* prev = grpPrev;

            prev = getKth(prev, k);
            if (!prev) return dummy->next;
            prev = prev->next;
            ListNode* grpNext = prev;

            while (curr != grpNext) {
                ListNode* temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }
            ListNode* temp = grpPrev->next;
            grpPrev->next = prev;
            grpPrev = temp;
        }
    }

    ListNode* getKth(ListNode* first, int k) {
        while (k > 0 && first) {
            first = first->next;
            k--;
        }
        return first;
    }
};
