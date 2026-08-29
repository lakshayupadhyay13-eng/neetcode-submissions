class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> Edges(n);
        for(auto d: edges){
            Edges[d[0]].push_back(d[1]);
            Edges[d[1]].push_back(d[0]);
        }

        unordered_set<int>Visited;
        queue<pair<int,int>>q;
        q.push({0,-1});
        Visited.insert(0);

        while(!q.empty()){
            auto [i,j]=q.front();
            q.pop();
            for(int k: Edges[i]){
                if(k==j)continue;
                if(Visited.find(k)!=Visited.end()){
                    return false;
                }
                Visited.insert(k);
                q.push({k,i});
            }
        }

        return Visited.size()==n;
        
    }
};
