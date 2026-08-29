class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        unordered_map<int,vector<int>>adj;

        for(int i=0;i<points.size();i++){
            for(int j=i+1;j<points.size();j++){
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>Heap;

        unordered_set<int>Visited;

        Heap.push({0,0});

        int Res=0;
        while(Visited.size()<points.size()){
            int dist=Heap.top().first;
            int newpoint=Heap.top().second;
            Heap.pop();

            if(Visited.find(newpoint)!=Visited.end()){
                continue;
            }
            Res+=dist;
            Visited.insert(newpoint);
            for(int j:adj[newpoint]){
                if(Visited.find(j)!=Visited.end())continue;
                int dist=abs(points[newpoint][0]-points[j][0]) + abs(points[newpoint][1]-points[j][1]);
                Heap.push({dist,j});
            }

        }

        return Res;
    }
};
