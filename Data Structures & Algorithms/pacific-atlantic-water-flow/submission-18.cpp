class Solution {
public:
    vector<vector<bool>>Pacific;
    vector<vector<bool>>Atlantic;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        Pacific.assign(heights.size(),vector<bool>(heights[0].size(),false));
        Atlantic.assign(heights.size(),vector<bool>(heights[0].size(),false));

        for(int r=0;r<heights.size();r++){
            dfs(r,0,Pacific,heights);
            dfs(r,heights[0].size()-1,Atlantic,heights);
        }

        for(int c=0;c<heights[0].size();c++){
            dfs(0,c,Pacific,heights);
            dfs(heights.size()-1,c,Atlantic,heights);
        }

        vector<vector<int>>Ans;

        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                if(Pacific[i][j] && Atlantic[i][j])Ans.push_back({i,j});
            }
        }
        return Ans;
    }

    vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1},};
    void dfs(int i, int j, vector<vector<bool>>& Oceangrid, vector<vector<int>>& heights){
        Oceangrid[i][j]=true;
        for(auto d:Directions){
            int ni=i+d[0];
            int nj=j+d[1]; 

            if(ni>=0 && nj>=0 && ni<Oceangrid.size() && nj<Oceangrid[0].size() && heights[ni][nj]>=heights[i][j] && !Oceangrid[ni][nj])dfs(ni,nj,Oceangrid,heights);
        }
    }
};
