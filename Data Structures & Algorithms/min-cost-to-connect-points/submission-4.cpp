struct CustomCom{
    bool operator()(vector<int>& a, vector<int>& b){
        return a[0]>b[0];
    }
};

class dsu{
private:
    vector<int>Parent,Size;
public:
    dsu(int n){
        Parent.resize(n);
        Size.resize(n);
        for(int i=0;i<n;i++){
            Parent[i]=i;
        }
    }

    int Find(int u){
        if(Parent[u]!=u){
            Parent[u]=Find(Parent[u]);
        }
        return Parent[u];
    }

    bool Union(int u, int v){
        int pu=Find(u);
        int pv=Find(v);
        if(pv==pu)return false;

        if(Size[pv]>Size[pu])swap(pv,pu);

        Size[pu]+=Size[pv];
        Parent[pv]=pu;
        return true;
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        priority_queue<vector<int>,vector<vector<int>>,CustomCom>heap;

        for(int i=0;i<points.size();i++){
            for(int j=i+1;j<points.size();j++){
                int dist=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                heap.push({dist,i,j});
            }
        }

        dsu Sets(points.size());
        int Ans=0;
        while(!heap.empty()){
            vector<int>temp=heap.top();
            int dist=temp[0],i=temp[1],j=temp[2];
            heap.pop();
            if(Sets.Union(i,j))Ans+=dist;
        }
        return Ans;
    }
};
