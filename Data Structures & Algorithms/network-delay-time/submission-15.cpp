class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<vector<int>>>Network;

        for(auto& d: times){
            Network[d[0]].push_back({d[1],d[2]});
        }


        int time=0;

        vector<int>Time(n+1,INT_MAX);
        Time[k]=0;

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minHeap;
        minHeap.push({0,k});

        while(!minHeap.empty()){
            auto [w,n]=minHeap.top();
            minHeap.pop();
            if(w>Time[n])continue;
            for(auto d: Network[n]){
                if(Time[d[0]]>Time[n]+d[1]){
                    Time[d[0]]=Time[n]+d[1];
                    minHeap.push({Time[d[0]],d[0]});
                }
            }
        }

        int max=0;
        for(int i=1;i<=n;i++){
            if(Time[i]==INT_MAX)return -1;
            if(Time[i]>max)max=Time[i];
        }

        return max;

        
    }
};