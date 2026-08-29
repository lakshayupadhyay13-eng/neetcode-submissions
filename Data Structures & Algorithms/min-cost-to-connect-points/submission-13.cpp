class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        
        int n=points.size();
        vector<int>Dist(n,INT_MAX);
        vector<bool>Visited(n,false);

        int Res=0,edges=0;
        int currnode=0;
        Visited[0]=true;

        while(edges<n-1){
            int nextnode=-1;
            for(int i=0;i<n;i++){
                if(Visited[i])continue;
                int newdist=abs(points[currnode][0]-points[i][0])+abs(points[currnode][1]-points[i][1]);

                Dist[i]=min(Dist[i],newdist);

                if(nextnode==-1|| Dist[i]<Dist[nextnode]){
                    nextnode=i;
                }
            }

            Res+=Dist[nextnode];
            edges++;
            currnode=nextnode;
            Visited[nextnode]=true;
        }

        return Res;
    }
};
