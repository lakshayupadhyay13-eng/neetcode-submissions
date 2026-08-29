class dsu{
public:
    vector<int>Parent,Size;

    dsu(int n){
        Parent.resize(n);
        Size.resize(n);
        for(int i=0;i<n;i++){
            Parent[i]=i;
            Size[i]=1;
        }
    }

    int Find(int i){
        if(Parent[i]!=i){
            Parent[i]=Find(Parent[i]);
        }
        return Parent[i];
    }

    bool Union(int u, int v){
        int pu=Find(u);
        int pv=Find(v);

        if(pu==pv)return false;
        if(Size[pv]>Size[pu])swap(pu,pv);

        Size[pu]+=Size[pv];
        Parent[pv]=pu;
        return true;
    }
};

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();

        dsu Sets(rows*cols);
        int IslandCount=0;
        vector<vector<int>>Directions={{1,0},{0,1},{-1,0},{0,-1}};
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]=='1'){
                    IslandCount++;
                    for(auto& d: Directions){
                        int ni=i+d[0];
                        int nj=j+d[1];
                        if(ni<0||nj<0||ni>=rows||nj>=cols)continue;

                        if(grid[ni][nj]=='1'){
                            if(Sets.Union(i*cols+j,ni*cols+nj))IslandCount--;
                        }
                    }
                }
            }
        }

        return IslandCount;
    }
};
