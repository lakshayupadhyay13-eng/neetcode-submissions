class Trie{
private:
    struct Node{
        bool isword;
        Node* children[26];

        Node(){
            isword=false;
            for(int i=0;i<26;i++){
                children[i]=nullptr;
            }
        }
    };
    Node* root;
public:
    Trie(){
        root=new Node();
    }

    void insert(string s){
        Node* p=root;
        for(int i=0;i<s.size();i++){
            if(!p->children[s[i]-'a'])p->children[s[i]-'a']=new Node();
            p=p->children[s[i]-'a'];
        }
        p->isword=true;
    }

    bool startswith(string s){
        Node* p=root;
        for(int i=0;i<s.size();i++){
            if(!p->children[s[i]-'a'])return false;
            p=p->children[s[i]-'a'];
        }
        return true;
    }

    bool IsWord(string s){
        Node* p=root;
        for(int i=0;i<s.size();i++){
            if(!p->children[s[i]-'a'])return false;
            p=p->children[s[i]-'a'];
        }
        if(p->isword){
            p->isword=false;
            return true;
        }
        return false;
    }
};


class Solution {
public:
    vector<string>ret;
    Trie t;
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(string s: words){
            t.insert(s);
        }
        int i=0,j=0;

        while(i<board.size()){
            string s(1,board[i][j]);
            if(t.startswith(s))backtrack("",i,j,board);
            j++;
            if(j>=board[0].size()){
                j=0;
                i++;
            }
        }

        return ret;
    }

    void backtrack(string s, int i, int j, vector<vector<char>>&board){
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size() || board[i][j]=='*' || !t.startswith(s+board[i][j])){
            return;
        }
        s+=board[i][j];
        if(t.IsWord(s)){
            ret.push_back(s);
        }

        char temp=board[i][j];
        board[i][j]='*';

        backtrack(s,i+1,j,board);
        backtrack(s,i-1,j,board);
        backtrack(s,i,j+1,board);
        backtrack(s,i,j-1,board);

        board[i][j]=temp;
    }
};
