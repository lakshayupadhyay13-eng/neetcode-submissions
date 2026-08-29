class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows=heights.size();
        int cols=heights[0].size();
        
        vector<vector<bool>>ReachablebyPacific(rows,vector<bool>(cols,false));
        vector<vector<bool>>ReachablebyAtlantic(rows,vector<bool>(cols,false));

        queue<pair<int,int>>Pacificqueue;
        queue<pair<int,int>>Atlanticqueue;

        for(int i=0;i<rows;i++){
            Pacificqueue.push({i,0});
            ReachablebyPacific[i][0]=true;
            cout<<"Pacific "<<i<<" "<<0<<endl;

            Atlanticqueue.push({i,cols-1});
            ReachablebyAtlantic[i][cols-1]=true;
            cout<<"Atlantic "<<i<<" "<<cols-1<<endl;
        }

        for(int j=0;j<cols;j++){
            Pacificqueue.push({0,j});
            ReachablebyPacific[0][j]=true;
            cout<<"Pacific "<<0<<" "<<j<<endl;

            Atlanticqueue.push({rows-1,j});
            ReachablebyAtlantic[rows-1][j]=true;
            cout<<"Atlantic "<<rows-1<<" "<<j<<endl;
        }

        vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};

        while(!Pacificqueue.empty()){
            auto [i,j]=Pacificqueue.front();
            Pacificqueue.pop();

            for(auto& d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];
                if(ni<0 || nj<0 || ni>=rows || nj>=cols || ReachablebyPacific[ni][nj]==true || heights[ni][nj]<heights[i][j]){
                    continue;
                }

                ReachablebyPacific[ni][nj]=true;
                Pacificqueue.push({ni,nj});
                cout<<"Pacific "<<ni<<" "<<nj<<endl;
            }
        }

        while(!Atlanticqueue.empty()){
            auto [i,j]=Atlanticqueue.front();
            Atlanticqueue.pop();

            for(auto& d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];
                if(ni<0 || nj<0 || ni>=rows || nj>=cols || ReachablebyAtlantic[ni][nj]==true || heights[ni][nj]<heights[i][j]){
                    continue;
                }

                ReachablebyAtlantic[ni][nj]=true;
                Atlanticqueue.push({ni,nj});
                cout<<"Atlantic "<<ni<<" "<<nj<<endl;
            }
        }
        vector<vector<int>>Ans;

        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(ReachablebyAtlantic[i][j] && ReachablebyPacific[i][j])Ans.push_back({i,j});
            }
        }
        return Ans;
    }
};
