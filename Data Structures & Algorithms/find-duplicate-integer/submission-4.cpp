class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int left=1,right=nums.size()-1;
        int result;
        while(left<=right){
            int mid=left + (right-left)/2;

            int count=0;

            for(int i:nums){
                if(i<=mid)count++;
            }

            if(count<=mid){
                left=mid+1;
            }else{
                result=mid;
                right=mid-1;
            }
        }
        return result;
    }
};
