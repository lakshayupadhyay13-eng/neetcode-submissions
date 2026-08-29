class DSU{
public:
    vector<int>Parent;
    vector<int>Size;

    int maxsize;
    DSU(int n){
        maxsize=0;
        Parent.resize(n);
        Size.resize(n);
        for(int i=0;i<n;i++){
            Parent[i]=i;
            Size[i]=1;
        }
    }

    int Find(int i){
        if(i==Parent[i])return i;
        return Parent[i]=Find(Parent[i]);
    }

    bool Union(int u, int v){
        int nu=Find(u);
        int nv=Find(v);
        if(nu==nv)return false;

        if(Size[nu]>=Size[nv]){
            Size[nu]+=Size[nv];
            Parent[nv]=nu;
            maxsize=max(maxsize,Size[nu]);
        }else{
            Size[nv]+=Size[nu];
            Parent[nu]=nv;
            maxsize=max(maxsize,Size[nv]);
        }
        return true;
    }
};

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ROWS=grid.size();
        int COLS=grid[0].size();

        DSU dsu(ROWS*COLS);

        vector<vector<int>>Directions={{1,0},{-1,0},{0,1},{0,-1}};

        int IslandCount=0;
        for(int i=0; i<ROWS; i++){
            for(int j=0; j<COLS; j++){
                if(grid[i][j]!=1)continue;
                dsu.maxsize=max(dsu.maxsize,1);
                IslandCount++;
                for(auto d: Directions){
                    int ni=i+d[0];
                    int nj=j+d[1];

                    if(ni>=0 && nj>=0 && ni<ROWS && nj<COLS && grid[ni][nj]==1 && dsu.Union(i*COLS+j,ni*COLS+nj)){
                        IslandCount--;
                    }
                }
            }
        }
        cout<<IslandCount<<endl;
        return dsu.maxsize;
    }
};
