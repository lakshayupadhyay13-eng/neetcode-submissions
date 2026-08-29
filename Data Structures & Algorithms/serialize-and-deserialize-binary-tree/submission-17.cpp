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

class Codec {
   public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string Ans;
        queue<TreeNode*> Q;
        Q.push(root);
        int flag = 1;
        int p = 1;
        while (!Q.empty()) {
            flag = 0;
                TreeNode* t = Q.front();
                Q.pop();
                if (t == NULL) {
                    Ans += "N,";
                } else {
                    Ans += to_string(t->val);
                    Ans+=",";
                    flag = 1;
                    Q.push(t->left);
                    Q.push(t->right);
                }
        }
        cout<<Ans<<endl;
        return Ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string S) {
        
        if(S[0]=='N')return NULL;
        int i = 0;
        queue<TreeNode*> q;
        int j = i;
        while (S[j] != ',') j++;
        cout<<S.substr(i,j-i)<<endl;
        
        TreeNode* t = new TreeNode(stoi(S.substr(i, j - i)));
        i = j + 1;
        q.push(t);
        TreeNode* root=t;
        cout<<t->val<<endl;
        
        while (S[i] != '\0') {
            t=q.front();
            q.pop();
            if(!t){
                continue;
            }
            TreeNode* left,* right;
            if (S[i] != 'N') {
                int j = i;
                while (S[j] != ',') j++;
                int num = stoi(S.substr(i, j - i));
                i = j + 1;
                left = new TreeNode(num);
            }else{
                left = NULL;
                i+=2;
            }

            if (S[i] != 'N') {
                int j = i;
                while (S[j] != ',') j++;
                int num = stoi(S.substr(i, j - i));
                i = j + 1;
                right = new TreeNode(num);
            }else{
                right = NULL;
                i+=2;
            }
            t->left=left;
            t->right=right;
            q.push(left);
            q.push(right);
        }
        return root;
    }
};
