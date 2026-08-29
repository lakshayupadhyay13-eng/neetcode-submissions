class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows=board.size();
        int cols=board[0].size();

        queue<pair<int,int>>q;
        for(int i=0;i<rows;i++){
            if(board[i][0]=='O'){
                q.push({i,0});
                board[i][0]='S';
            }
            if(board[i][cols-1]=='O'){
                q.push({i,cols-1});
                board[i][cols-1]='S';
            }
            
        }
        for(int j=1;j<cols-1;j++){
            if(board[0][j]=='O'){
                q.push({0,j});
                board[0][j]='S';
            }

            if(board[rows-1][j]=='O'){
                q.push({rows-1,j});
                board[rows-1][j]='S';
            }
        }
        vector<vector<int>>Directions{{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty()){
            auto[i,j]=q.front();
            q.pop();

            for(auto& d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];

                if(ni<0||nj<0||ni>=rows||nj>=cols||board[ni][nj]!='O'){
                    continue;
                }
                board[ni][nj]='S';
                q.push({ni,nj});
            }
        }

        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(board[i][j]=='O')board[i][j]='X';
                if(board[i][j]=='S')board[i][j]='O';
            }
        }
    }
};
