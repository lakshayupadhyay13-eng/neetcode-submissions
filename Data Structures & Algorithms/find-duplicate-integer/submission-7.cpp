class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int Res=0;
        int n=nums.size()-1;

        for(int b=0;b<32;b++){
            int x=0,y=0;
            int mask=1<<b;

            for(int i: nums){
                if(i & mask)x++;
            }

            for(int i=1;i<=n;i++){
                if(i & mask)y++;
            }

            if(x>y)Res=Res|mask;
        }
        return Res;
    }
};
