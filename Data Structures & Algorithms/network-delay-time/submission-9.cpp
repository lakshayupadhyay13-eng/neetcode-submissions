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
        int Currmin=k;

        while(true){
            for(auto d: Network[Currmin]){
                if(Time[d[0]]>Time[Currmin]+d[1]){
                    Time[d[0]]=Time[Currmin]+d[1];
                }
            }
            int min=INT_MAX;
            int index=-1;
            for(int i=1;i<=n;i++){
                if(Time[i]>=Time[Currmin] && i!=Currmin){
                    if(Time[i]<min){
                        min=Time[i];
                        index=i;
                    }
                }
            }
            if(index==-1)break;
            Time[Currmin]=-1;
            Currmin=index;
        }

        int max=0;
        for(int i=1;i<=n;i++){
            if(Time[i]==INT_MAX)return -1;
            if(Time[i]>max)max=Time[i];
        }

        return max;

        
    }
};