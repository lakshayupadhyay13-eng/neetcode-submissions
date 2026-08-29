class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        struct CustomComparator{
            bool operator()(vector<int>& a,vector<int>& b){
                return a[2]>b[2];
            }
        };

        priority_queue<vector<int>,vector<vector<int>>,CustomComparator>q;
        int n=grid.size();
        vector<bool>Visited(n*n,false);
        q.push({0,0,grid[0][0]});
        Visited[0]=true;

        int t=0;

        vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty()){

            int i=q.top()[0], j=q.top()[1], height=q.top()[2];
            
            if(height>t)t=height;
            if(i==n-1 && j==n-1)return t;
            q.pop();

            for(auto& d: Directions){
                int ni=i+d[0];
                int nj=j+d[1];
                if(ni<0 || nj<0 || ni>=n || nj>=n || Visited[ni*n+nj]==true)continue;

                q.push({ni,nj,grid[ni][nj]});
                Visited[ni*n+nj]=true;
            }
        }
        return 0;
    }
};
