class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int ROWS=board.size();
        int COLS=board[0].size();

        queue<pair<int,int>>q;

        for(int i=0;i<ROWS;i++){
            if(board[i][0]=='O'){
                board[i][0]='T';
                q.push({i,0});
            }

            if(board[i][COLS-1]=='O'){
                board[i][COLS-1]='T';
                q.push({i,COLS-1});
            }
        }

        for(int j=0;j<COLS;j++){
            if(board[0][j]=='O'){
                board[0][j]='T';
                q.push({0,j});
            }

            if(board[ROWS-1][j]=='O'){
                board[ROWS-1][j]='T';
                q.push({ROWS-1,j});
            }
        }

        vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty()){
            auto [i,j]=q.front();
            q.pop();
            for(auto d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];
                if(ni<0 || nj<0 || ni>=ROWS || nj>=COLS || board[ni][nj]!='O')continue;

                board[ni][nj]='T';
                q.push({ni,nj});
            }
        }

        for(int i=0;i<ROWS;i++){
            for(int j=0; j<COLS; j++){
                if(board[i][j]=='O')board[i][j]='X';
                if(board[i][j]=='T')board[i][j]='O';
            }
        }
    }
};
