class dsu{
private:
    vector<int>Parent;
    vector<int>Size;
public:
    dsu(int n){
        Parent.resize(n+1);
        Size.resize(n+1);
        for(int i=0;i<=n;i++){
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

    bool Union(int u, int v){
        int pu=find(u);
        int pv=find(v);

        if(pu==pv)return false;
        if(Size[pu]<Size[pv]){
            swap(pu,pv);
        }

        Size[pu]+=Size[pv];
        Parent[pv]=pu;
        return true;
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        dsu Sets(edges.size());
        for(auto& d: edges){
            if(!Sets.Union(d[0],d[1]))return {d[0],d[1]};
        }
    }
};
