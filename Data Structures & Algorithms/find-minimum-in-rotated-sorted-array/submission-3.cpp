class Solution {
public:
    int findMin(vector<int> &nums) {
        int low=0;
        int high=nums.size()-1;
        int mid=(low+high)/2;
        int lmid=mid==0?nums.size()-1:mid-1;
        while(nums[mid]>nums[lmid]){
            if(nums[mid]>nums[high]){
                low=mid+1;
            }else if(nums[mid]<nums[high]){
                high=mid-1;
            }

            mid=(low+high)/2;
            lmid=mid==0?nums.size()-1:mid-1;
        }
        return nums[mid];
    }
};
