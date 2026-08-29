class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        vector<int>Prices(n,INT_MAX);
        Prices[src]=0;


        for(int i=0;i<=k;i++){
            vector<int>tmpPrices=Prices;
            for(auto j: flights){
                int s=j[0];
                int d=j[1];
                int p=j[2];

                if(Prices[s]==INT_MAX)continue;

                if(Prices[s]+p<tmpPrices[d]){
                    tmpPrices[d]=Prices[s]+p;
                }
            }
            Prices=tmpPrices;
        }

        return Prices[dst]==INT_MAX?-1:Prices[dst];
    }
};
