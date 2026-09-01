class dsu{
private:
    vector<int>Parent;
    vector<int>Size;
    int comps;
public:
    dsu(int n){
        Parent.resize(n);
        Size.resize(n);
        comps=n;
        for(int i=0;i<n;i++){
            Parent[i]=i;
            Size[i]=1;
        }
    }
    int find(int i){
        if(i!=Parent[i]){
            Parent[i]=find(Parent[i]);
        }
        return Parent[i];
    }

    void Union(int u, int v){
        int pu=find(u);
        int pv=find(v);

        if(pu==pv)return;

        if(pu>pv){
            Size[pu]+=Size[pv];
            Parent[pv]=pu;
        }else{
            Size[pv]+=Size[pu];
            Parent[pu]=pv;
        }
        comps--;
    }
    int components(){
        return comps;
    }
};

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        dsu Sets(n);

        for(auto& d: edges){
            Sets.Union(d[0],d[1]);
        }

        return Sets.components();
    }
};
