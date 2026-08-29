class dsu{
private:
    vector<int>Parent;
    vector<int>Size;
    int comps;
public:
    dsu(int n){
        Parent.resize(n);
        Size.resize(n);
        for(int i=0;i<n;i++){
            Parent[i]=i;
            Size[i]=1;
        }
        comps=n;
    }

    int find(int i){
        if(Parent[i]!=i){
            Parent[i]=find(Parent[i]);
        }
        return Parent[i];
    }

    bool Union(int u, int v){
        int pu=find(u);
        int pv=find(v);
        if(pu==pv)return false;

        if(pu>pv){
            Size[pu]=Size[pu]+Size[pv];
            Parent[pv]=pu;
        }else{
            Size[pv]=Size[pv]+Size[pu];
            Parent[pu]=pv;
        }
        comps--;
        return true;
    }
    int components(){
        return comps;
    }
};
class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        dsu D(n);

        for(auto& d: edges){
            if(!D.Union(d[0],d[1])){
                return false;
            }
        }
        return D.components()==1;
    }
};
