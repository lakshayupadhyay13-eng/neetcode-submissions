class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int total=nums1.size()+nums2.size();
        
        int Half=(total+1)/2;
        if(nums1.size()>nums2.size())swap(nums1,nums2);

        int l=0,h=nums1.size();
        int i,j;
        while(true){
            i=(l+h)/2;
            j=Half-i;

            int Aright=i<nums1.size()?nums1[i]:INT_MAX;
            int Aleft=i>0?nums1[i-1]:INT_MIN;
            int Bright=j<nums2.size()?nums2[j]:INT_MAX;
            int Bleft=j>0?nums2[j-1]:INT_MIN;

            if(Aleft<=Bright && Bleft<=Aright){
                if(total%2==0){
                    return double(max(Aleft,Bleft)+min(Aright,Bright))/2;
                }else{
                    return double(max(Aleft,Bleft));
                }
            }else{
                if(Aleft>Bright)h=i-1;
                else l=i+1;
            }
        }
    }
};
