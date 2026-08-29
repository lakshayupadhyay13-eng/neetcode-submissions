class Solution {
public:
    unordered_map<int,vector<int>>Edges;
    int Found=0;
    bool validTree(int n, vector<vector<int>>& edges) {
        for(int i=0;i<n;i++){
            Edges[i]={};
        }
        for(auto d: edges){
            Edges[d[0]].push_back(d[1]);
            Edges[d[1]].push_back(d[0]);
        }
        vector<int>visited(n);

        if(dfs(0,visited,-1)==false)return false;
        if(Found==n)return true;
        return false;
    }

    bool dfs(int i, vector<int>& visited, int prev){
        visited[i]=1;
        Found++;
        for(int j: Edges[i]){
            if(j==prev)continue;
            if(visited[j]==1)return false;
            if(dfs(j,visited,i)==false)return false;
        }
        return true;
    }
};
