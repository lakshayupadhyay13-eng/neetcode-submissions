class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        queue<tuple<int,int,int>>q;

        unordered_map<int,vector<pair<int,int>>>flts;

        for(auto& d: flights){
            flts[d[0]].push_back({d[1],d[2]});
        }

        q.push({0,src,-1});

        vector<int>Prices(n,INT_MAX);
        Prices[src]=0;

        while(!q.empty()){
            auto [cost, node, stops]=q.front();
            q.pop();

            if(stops==k)continue;

            for(auto [nextnode,newpathcost]: flts[node]){
                if(cost+ newpathcost<Prices[nextnode]){
                    Prices[nextnode]=cost+newpathcost;
                    q.push({Prices[nextnode],nextnode,stops+1});
                }
            }
        }

        return Prices[dst]==INT_MAX?-1:Prices[dst];
    }
};
