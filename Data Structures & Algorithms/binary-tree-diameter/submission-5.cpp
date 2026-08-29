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
        unordered_map<TreeNode*,pair<int,int>> mp;
        stack<TreeNode*> st;
        st.push(root);

        while(!st.empty()){
            TreeNode* node= st.top();

            if(node->left && mp.find(node->left)==mp.end()){
                st.push(node->left);
            }else if (node->right && mp.find(node->right)==mp.end()){
                st.push(node->right);
            }else{
                st.pop();
                int leftheight=mp[node->left].first;
                int rightheight=mp[node->right].first;
                mp[node]={1+max(leftheight,rightheight),max(max(mp[node->left].second,mp[node->right].second),leftheight+rightheight)};
            }
        }
        return mp[root].second;
    }
};
