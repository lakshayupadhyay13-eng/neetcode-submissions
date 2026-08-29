class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());

        int low=0;
        int high=piles.size()-1;

        int MinBananaSpeed=0;
        int index;
        while(low<=high){
            int mid=(low+high)/2;
            int i=mid+1;
            int time=i;
            while(i<piles.size()){
                if(piles[i]%piles[mid]==0)time+=piles[i]/piles[mid];
                else time +=piles[i]/piles[mid]+1;
                i++;
            }

            if(time<=h){
                MinBananaSpeed=piles[mid];
                index=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }

        high=MinBananaSpeed;
        low=index==0?1:piles[index-1];

        while(low<=high){
            int mid=(low+high)/2;
            int time=0;
            for(int i:piles){
                if(i%mid==0)time+=i/mid;
                else time+=i/mid+1;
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
