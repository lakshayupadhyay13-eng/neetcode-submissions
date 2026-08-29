class Solution {
public:
    int Perimeter=0;
    int islandPerimeter(vector<vector<int>>& grid) {

        int rows=grid.size();
        int cols=grid[0].size();

        vector<vector<bool>>visited(rows,vector<bool>(cols,false));
        bool flag=true;
        for(int i=0;i<rows && flag;i++){
            for(int j=0;j<cols && flag;j++){
                if(grid[i][j]==1){
                    dfs(i,j,grid,visited);
                    flag=false;
                }
            }
        }
        return Perimeter;
    }

    vector<vector<int>>Directions={{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& visited){
        visited[i][j]=true;
        for(auto& d:Directions){
            int ni=i+d[0];
            int nj=j+d[1];
            if(ni<0 || nj<0 || ni>=grid.size() || nj>=grid[0].size()){
                Perimeter++;
                cout<<ni<<" "<<nj<<endl;
                continue;
            }
            if(visited[ni][nj])continue;
            if(grid[ni][nj]==1)dfs(ni,nj,grid,visited);
            else if(grid[ni][nj]==0){Perimeter++;cout<<ni<<" "<<nj<<endl;}
        }
    }
};