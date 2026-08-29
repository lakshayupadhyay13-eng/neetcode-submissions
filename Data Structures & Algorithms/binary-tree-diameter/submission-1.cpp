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
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root)return 0;
        int lh=Height(root->left);
        int rh=Height(root->right);

        int maxD=lh+rh;
        int sub=max(diameterOfBinaryTree(root->left),diameterOfBinaryTree(root->right));

        return max(maxD,sub);
    }

    int Height(TreeNode* t){
        if(t==NULL)return 0;

        int lh=Height(t->left);
        int rh=Height(t->right);

        return lh>rh?lh+1:rh+1;
    }
};
