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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>Ans;
        if(!root)return Ans;
        int depth=0;
        Rec(root, Ans, depth+1);
        return Ans;
    }

    void Rec(TreeNode* p, vector<int>& Ans, int depth){
        if(depth>Ans.size()){
            Ans.push_back(p->val);
        }
        if(p->right)Rec(p->right, Ans, depth+1);
        if(p->left)Rec(p->left, Ans, depth+1);
    }
};
