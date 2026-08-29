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
        stack<TreeNode*>st;
        unordered_map<TreeNode*,int>mp;
        mp[NULL]=0;

        if(root)st.push(root);

        while(!st.empty()){
            TreeNode* node=st.top();

            if(node->left && mp.find(node->left)==mp.end()){
                st.push(node->left);
            }else if(node->right && mp.find(node->right)==mp.end()){
                st.push(node->right);
            }else{
                st.pop();
                if(abs(mp[node->left]-mp[node->right])>1)return false;
                mp[node]= 1 + max(mp[node->left],mp[node->right]);
            }
        }
        return true;
    }
};
