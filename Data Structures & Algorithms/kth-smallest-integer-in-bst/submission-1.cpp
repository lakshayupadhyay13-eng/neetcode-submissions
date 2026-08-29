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
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*>stk;
        TreeNode* p=root;
        int Ans;

        while(!stk.empty() || p){
            if(p){
                stk.push(p);
                p=p->left;
            }else{
                p=stk.top();
                stk.pop();
                Ans=p->val;
                k--;
                if(k==0)return Ans;
                p=p->right;
            }
        }
    }
};
