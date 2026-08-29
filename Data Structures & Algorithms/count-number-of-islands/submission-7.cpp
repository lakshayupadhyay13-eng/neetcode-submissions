class DSU{
private:
    vector<int>Parent;
    vector<int>Size;
public:
    DSU(int n){
        Parent.resize(n+1);
        Size.resize(n+1);
        for(int i=0;i<=n;i++){
            Parent[i]=i;
            Size[i]=1;
        }
    }

    int Pr(int i){
        while(Parent[i]!=i){
            i=Parent[i];
        }
        return i;
    }

    bool Union(int u, int v){
        int un=Pr(u);
        int vn=Pr(v);

        if(un==vn)return false;
        if(Size[un]>=Size[vn]){
            Size[un]+=Size[vn];
            Parent[vn]=un;
        }else{
            Size[vn]+=Size[un];
            Parent[un]=vn;
        }
        return true;
    }
};

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int ROWS=grid.size();
        int COLS=grid[0].size();

        int IslandCount=0;

        DSU sets(ROWS*COLS);
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(grid[i][j]=='1'){
                    IslandCount++;
                    int index=i*COLS +j;
                    if(i-1>=0 && grid[i-1][j]=='1'){
                        if(sets.Union(index,(i-1)*COLS+j))IslandCount--;
                    }
                    if(i+1<ROWS && grid[i+1][j]=='1'){
                        if(sets.Union(index,(i+1)*COLS+j))IslandCount--;
                    }

                    if(j-1>=0 && grid[i][j-1]=='1'){
                        if(sets.Union(index,i*COLS+(j-1)))IslandCount--;
                    }

                    if(j+1<COLS && grid[i][j+1]=='1'){
                        if(sets.Union(index,i*COLS+(j+1)))IslandCount--;
                    }

                }
            }
        }
        return IslandCount;
    }
};
