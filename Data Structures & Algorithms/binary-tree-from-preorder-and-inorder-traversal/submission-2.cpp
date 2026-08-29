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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        stack<TreeNode*> st;
        unordered_map<int,int>mp;
        for(int i=0; i<inorder.size();i++){
            mp[inorder[i]]=i;
        }

        TreeNode* root=new TreeNode(preorder[0]);
        st.push(root);

        for(int i=1; i<preorder.size(); i++){
            TreeNode* t=st.top();
            st.pop();

            if(mp[preorder[i]]<mp[t->val]){
                t->left=new TreeNode(preorder[i]);
                st.push(t);
                st.push(t->left);
            }else{
                if(!st.empty() && mp[preorder[i]]>mp[st.top()->val]){
                    i--;
                    continue;
                }
                t->right=new TreeNode(preorder[i]);;
                st.push(t->right);
            }

        }
        return root;
    }
};
