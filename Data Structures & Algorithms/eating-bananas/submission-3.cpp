class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=0;
        int high=*max_element(piles.begin(),piles.end());

        int MinBananaSpeed;
        while(low<=high){
            int mid=(low+high)/2;
            if(mid==0)break;
            int i=0;
            int time=0;
            while(i<piles.size()){
                if(piles[i]%mid==0)time+=piles[i]/mid;
                else time +=piles[i]/mid+1;
                i++;
            }

            if(time<=h){
                MinBananaSpeed=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }

        return MinBananaSpeed;
    }
};
