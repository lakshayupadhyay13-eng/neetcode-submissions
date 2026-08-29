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
    int goodNodes(TreeNode* root) {
        int highest=root->val;
        return rec(root,highest);
    }

    int rec(TreeNode* p, int highestyet){
        if(!p)return 0;
        if(p->val>=highestyet){
            return 1 + rec(p->left,p->val) + rec(p->right,p->val);
        }
        return rec(p->left,highestyet) + rec(p->right,highestyet);
        
    }
};
