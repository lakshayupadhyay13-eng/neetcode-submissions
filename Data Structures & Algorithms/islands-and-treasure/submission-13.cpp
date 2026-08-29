class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>>q;

        int rows=grid.size();
        int cols=grid[0].size();

        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==0)q.push({i,j});
            }
        }

        vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};

        while(!q.empty()){
            auto[i,j]=q.front();
            q.pop();

            for(auto& d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];

                if(ni<0 || nj<0 || ni>=rows || nj>=cols || grid[ni][nj]==-1 || grid[ni][nj]<=grid[i][j]+1){
                    continue;
                }
                grid[ni][nj]=grid[i][j]+1;
                q.push({ni,nj});
            }
        }
    }
};
