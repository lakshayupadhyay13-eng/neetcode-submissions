class Solution {
public:
    vector<pair<int,int>>Zeroes;

    void islandsAndTreasure(vector<vector<int>>& grid) {
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0)Zeroes.push_back({i,j});
            }
        }
        bfs(grid);
        
    }

    void bfs(vector<vector<int>>& grid){
        queue<pair<int,int>>q;
        while(!Zeroes.empty()){
            q.push(Zeroes.back());
            Zeroes.pop_back();
        }

        vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};

        int i,j;
        while(!q.empty()){
            i=q.front().first;
            j=q.front().second;

            q.pop();

            for(auto d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];

                if(ni<0 || nj<0 || ni>=grid.size() || nj>=grid[0].size() || grid[ni][nj]==-1 ){
                    continue;
                }

                if(grid[i][j]+1<grid[ni][nj]){
                    grid[ni][nj]=grid[i][j]+1;
                    q.push({ni,nj});
                }

            }
        }

    }
};
