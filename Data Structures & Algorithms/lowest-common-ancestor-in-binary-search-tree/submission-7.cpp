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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        stack<TreeNode*>st;

        TreeNode* t=root;
        TreeNode* last;

        while(!st.empty() || t){
            if(t==p) { st.push(t); break; }
            
            if(t->right && last==t->right || !t->right && t->left && last==t->left || !t->right && !t->left){
                last=t;
                t=st.top();
                st.pop();
            }else if(t->left && t->right && last==t->left || !t->left && t->right && last!=t->right){
                st.push(t);
                last=t;
                t=t->right;
            }else if(t->left && t->right && last!=t->left && last !=t->right || !t->right && last !=t->left){
                st.push(t);
                last=t;
                t=t->left;
            }
       }

       stack<TreeNode*>st2;

       t=root;
       last=NULL;

       while(!st2.empty() || t){
            if(t==q) { st2.push(t); break; }
            
            if(t->right && last==t->right || !t->right && t->left && last==t->left || !t->right && !t->left){
                last=t;
                t=st2.top();
                st2.pop();
            }else if(t->left && t->right && last==t->left || !t->left && t->right && last!=t->right){
                st2.push(t);
                last=t;
                t=t->right;
            }else if(t->left && t->right && last!=t->left && last !=t->right || !t->right && last !=t->left){
                st2.push(t);
                last=t;
                t=t->left;
            }
       }

       stack<TreeNode*>S1,S2;

       while(!st.empty()){S1.push(st.top());st.pop();}
       while(!st2.empty()){S2.push(st2.top());st2.pop();}

       while(!S1.empty() && !S2.empty() && S1.top()==S2.top()){
        t=S1.top();
        S1.pop();S2.pop();
       }

       return t;

    }
};
