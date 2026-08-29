class Solution {
private:
    bool flag;
public:
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<int>> Selected(board.size(), vector<int>(board[0].size(),0));


        int i=0,j=0;
        flag=false;

        while(i<board.size()){
            if(board[i][j]==word[0])flag=backtrack(Selected,board,word,i,j,0);
            if(flag==true)return true;
            if(j<board[0].size()-1)j++;
            else{
                j=0;
                i++;
            }
        }
        return false;
    }

    bool backtrack(vector<vector<int>>& Selected, vector<vector<char>>& board, string& word, int i, int j, int index){
        if(word[index]=='\0'){return true;}
        
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size() ||  board[i][j]!=word[index] || Selected[i][j]==1){
            return false;
        }
        Selected[i][j]=1;

        bool res   =backtrack(Selected, board, word, i+1, j, index+1) || 
                    backtrack(Selected, board, word, i-1, j, index+1) || 
                    backtrack(Selected, board, word, i, j+1, index+1) || 
                    backtrack(Selected, board, word, i, j-1, index+1);
        Selected[i][j]=0;
        return res;
    }
};
