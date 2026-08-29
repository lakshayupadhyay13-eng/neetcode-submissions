class Solution {
   public:
    int trap(vector<int>& height) {
        if(height.size()<3)return 0;
        int Res;

        int Leftmax=height[0];
        int Rightmax=height[height.size()-1];

        int l=0;
        int r=height.size()-1;

        while(l<r){
            if(height[l]<height[r]){
                l++;
                if(height[l]<Leftmax){
                    Res+=Leftmax-height[l];
                }else{
                    Leftmax=height[l];
                }
            }else{
                r--;
                if(Rightmax>height[r]){
                    Res+=Rightmax-height[r];
                }else{
                    Rightmax=height[r];
                }
            }
        }
        return Res;
    }
};
