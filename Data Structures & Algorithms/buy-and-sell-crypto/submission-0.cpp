class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int start=0;
        int substart=0;

        int end =0;

        for(int i=0; i<prices.size();i++){
            if(prices[i]-prices[substart]>0){
                if(prices[i]-prices[substart]>prices[end]-prices[start]){
                    start=substart;
                    end=i;
                }
            }else{
                substart=i;
            }
        }

        return prices[end]-prices[start];
    }
};
