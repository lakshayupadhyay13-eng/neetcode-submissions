class Solution {
private:
    bool flag=false;
public:
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<int>> Selected(board.size(), vector<int>(board[0].size(),0));


        int i=0,j=0;

        while(i<board.size()){
            Selected[i][j]=1;
            if(board[i][j]==word[0])backtrack(Selected,board,word,i,j,1);
            Selected[i][j]=0;
            if(flag==true)return true;
            if(j<board[0].size()-1)j++;
            else{
                j=0;
                i++;
            }
        }
        return false;
    }

    void backtrack(vector<vector<int>>& Selected, vector<vector<char>>& board, string& word, int ni, int nj, int index){
        if(word[index]=='\0'){flag=true; return;}
        
        if(ni>0 && (Selected[ni-1][nj]==0) && board[ni-1][nj]==word[index]){
            if(index==word.size()-1){
                flag=true;
                return;
            }
            Selected[ni-1][nj]=1;
            backtrack(Selected,board,word,ni-1,nj,index+1);
            Selected[ni-1][nj]=0;
            if(flag==true) return;
        }

        if(nj+1<board[0].size() && (Selected[ni][nj+1]==0) && board[ni][nj+1]==word[index]){
            if(index==word.size()-1){
                flag=true;
                return;
            }
            Selected[ni][nj+1]=1;
            backtrack(Selected,board,word,ni,nj+1,index+1);
            Selected[ni][nj+1]=0;
            if(flag==true) return;
        }

        if(ni+1<board.size() && (Selected[ni+1][nj]==0) && board[ni+1][nj]==word[index]){
            if(index==word.size()-1){
                flag=true;
                return;
            }
            Selected[ni+1][nj]=1;
            backtrack(Selected,board,word,ni+1,nj,index+1);
            Selected[ni+1][nj]=0;
            if(flag==true) return;
        }

        if(nj>0 && (Selected[ni][nj-1]==0) && board[ni][nj-1]==word[index]){
            if(index==word.size()-1){
                flag=true;
                return;
            }
            Selected[ni][nj-1]=1;
            backtrack(Selected,board,word,ni,nj-1,index+1);
            Selected[ni][nj-1]=0;
            if(flag==true) return;
        }

    }
};
