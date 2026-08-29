/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        stack<TreeNode*>stp;
        stack<TreeNode*>stq;

        stp.push(p);
        stq.push(q);

        TreeNode* pn=p,* qn=q;

        while(!stp.empty() && !stq.empty()){
            pn=stp.top();qn=stq.top();
            if(pn && qn && pn->val!=qn->val)return false;

            if(pn && !qn || !pn && qn)return false;

            if(pn)stp.push(pn->left);
            else{stp.pop();if(!stp.empty()){pn=stp.top();stp.pop();stp.push(pn->right);}}

            if(qn)stq.push(qn->left);
            else{stq.pop();if(!stq.empty()){qn=stq.top();stq.pop();stq.push(qn->right);}}

        }
        return true;
    }
};
