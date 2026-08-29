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
    bool isBalanced(TreeNode* root) {
        if(!root)return true;
        bool status=true;

        height(root,status);
        return status;
        
    }

    int height(TreeNode* root, bool& status){
        if(!root || status==false)return 0;
        int left=height(root->left,status);
        int right=height(root->right,status);

        if(abs(left-right)>1)status=false;

        return 1+max(left,right);
    }
};
