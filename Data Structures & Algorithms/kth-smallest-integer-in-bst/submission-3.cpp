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
        TreeNode* current=root;
        int count=0;

        while(current){
            if(current->left){
                TreeNode* InPre=current->left;
                while(InPre->right && InPre->right!=current)InPre=InPre->right;
                if(InPre->right){
                    InPre->right=NULL;
                    count++;
                    if(count==k)return current->val;
                    current=current->right;
                }else{
                    InPre->right=current;
                    current=current->left;
                }
            }else{
                count++;
                if(count==k)return current->val;
                current=current->right;
            }
        }
    }
};
