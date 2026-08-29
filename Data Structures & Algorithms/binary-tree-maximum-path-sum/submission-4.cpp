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
    int maxPathSum(TreeNode* root) {
        int maxpath = INT_MIN;
        Rec(root,maxpath);

        return maxpath;
    }

    int Rec(TreeNode* root,int& maxpath){
        if(!root)return 0;

        int left=max(0,Rec(root->left,maxpath));
        int right=max(0,Rec(root->right,maxpath));

        maxpath=max(maxpath,root->val + left + right);

        return max(root->val+left,root->val+right);
    }
};
