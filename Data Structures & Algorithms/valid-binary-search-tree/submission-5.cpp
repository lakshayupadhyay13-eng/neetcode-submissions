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
    bool isValidBST(TreeNode* p) {
        return rec(p,INT_MIN,INT_MAX);
    }
    bool rec(TreeNode* p, int l, int h){
        if(!p)return true;
        if(p->val<l || p->val>h)return false;

        return rec(p->left,l,p->val-1) && rec(p->right,p->val+1,h);
    }
};
