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
    TreeNode* invertTree(TreeNode* root) {
        queue<TreeNode*> Q;
        if(root)Q.push(root);

        while(!Q.empty()){
            TreeNode* T=Q.front();Q.pop();
            TreeNode* temp=T->left;
            T->left=T->right;
            T->right=temp;
            if(T->left)Q.push(T->left);
            if(T->right)Q.push(T->right);
        }
        return root;
    }
};
