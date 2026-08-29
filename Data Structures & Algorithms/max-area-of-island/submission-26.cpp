class dsu{
public:
    vector<int>Parent,Size;
    int maxsize;

    dsu(int n){
        Parent.resize(n);
        Size.resize(n);
        maxsize=1;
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

    void Union(int u, int v){
        int pu=Find(u);
        int pv=Find(v);

        if(pu==pv)return;
        if(Size[pv]>Size[pu])swap(pu,pv);

        Size[pu]+=Size[pv];
        Parent[pv]=pu;

        if(Size[pu]>maxsize)maxsize=Size[pu];
    }
};

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();

        dsu Sets(rows*cols);

        vector<vector<int>>Directions={{1,0},{0,1}};
        bool flag=false;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==1){
                    flag=true;
                    for(auto& d: Directions){
                        int ni=i+d[0];
                        int nj=j+d[1];
                        if(ni>=rows||nj>=cols)continue;
                        if(grid[ni][nj]==1)Sets.Union(i*cols+j,ni*cols+nj);
                    }
                }
            }
        }

        if(flag)return Sets.maxsize;
        return 0;
    }
};
