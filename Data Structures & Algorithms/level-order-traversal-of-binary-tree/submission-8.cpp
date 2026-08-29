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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>Ans;
        vector<int>SubAns;
        queue<TreeNode*> Q;

        if(root)Q.push(root);
        else return Ans;
        Q.push(NULL);
        TreeNode* t;
        while(!Q.empty()){
            t=Q.front();Q.pop();
            if(t==NULL && Q.empty()){
                Ans.push_back(SubAns);
                return Ans;
            }
            if(t==NULL){
                Ans.push_back(SubAns);
                SubAns.clear();
                Q.push(NULL);
                continue;
            }

            SubAns.push_back(t->val);
            if(t->left)Q.push(t->left);if(t->right)Q.push(t->right);
        }

        return Ans;
    }
};
