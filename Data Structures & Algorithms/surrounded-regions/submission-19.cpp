class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int ROWS=board.size();
        int COLS=board[0].size();

        for(int r=0;r<ROWS;r++){
            if(board[r][0]=='O')dfs(r,0,board);
            if(board[r][COLS-1]=='O')dfs(r,COLS-1,board);
        }

        for(int c=0;c<COLS;c++){
            if(board[0][c]=='O')dfs(0,c,board);
            if(board[ROWS-1][c]=='O')dfs(ROWS-1,c,board);
        }

        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(board[i][j]=='T'){
                    board[i][j]='O';
                }else if(board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
        }
    }

    vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};

    void dfs(int i, int j, vector<vector<char>>& board){
        board[i][j]='T';
        for(auto d: Directions){
            int ni=i+d[0];
            int nj=j+d[1];
            if(ni<0 || nj<0 || ni>=board.size() || nj>=board[0].size()){
                continue;
            }

            if(board[ni][nj]!='O'){
                continue;
            }
            dfs(ni,nj,board);
        }
    }
};
