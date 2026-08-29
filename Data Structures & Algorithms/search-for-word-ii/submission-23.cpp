class TrieNode{
public:
    TrieNode* children[26];
    int refs;
    int idx;

    TrieNode(){
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        idx=-1;
        refs=0;
    }

    void AddWord(string s, int i){
        TrieNode* p=this;

        for(char c: s){
            if(!p->children[c-'a'])p->children[c-'a']=new TrieNode();
            p->refs++;
            p=p->children[c-'a'];
        }
        p->refs++;
        p->idx=i;
    }
};

class Solution {
public:
    vector<string>ret;
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root= new TrieNode();
        for(int i=0;i<words.size();i++){
            root->AddWord(words[i],i);
        }

        int ROWS=board.size();
        int COLS=board[0].size();
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                root->refs-=backtrack(board,i,j,root,words);
            }
        }

        return ret;
    }
    int backtrack(vector<vector<char>>& board, int i, int j, TrieNode* p, vector<string>& words){
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size() || board[i][j]=='*' || !p->children[board[i][j]-'a']){
            return 0;
        }

        char temp=board[i][j];
        board[i][j]='*';

        TrieNode* prev=p;
        p=p->children[temp-'a'];

        int found=0;

        if(p->idx!=-1){
            ret.push_back(words[p->idx]);
            p->idx=-1;
            found++;
        }
        found+=backtrack(board,i+1,j,p,words);
        found+=backtrack(board,i-1,j,p,words);
        found+=backtrack(board,i,j+1,p,words);
        found+=backtrack(board,i,j-1,p,words);
        
        board[i][j]=temp;

        prev->refs-=found;

        if(!prev->refs)prev->children[board[i][j]-'a']=NULL;
        
        return found;
        
    }
};
