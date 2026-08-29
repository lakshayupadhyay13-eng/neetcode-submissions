class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;

        while(left<=right){
            int mid=left+(right-left)/2;
            if(target==nums[mid])return mid;
            if(nums[right]>nums[left]){
                if(target<nums[mid])right=mid-1;
                if(target>nums[mid])left=mid+1;
                continue;
            }
            if(nums[mid]<nums[left]){
                if(target<nums[mid] || target>=nums[left]){
                    right=mid-1;
                }
                else{
                    left=mid+1;
                }
                
            }else if(nums[mid]>nums[left]){
                if(target>nums[mid] || target<=nums[right]){
                    left=mid+1;
                }
                else{
                    right=mid-1;
                }
            }else{
                left=mid+1;
            }
        }
        return -1;
    }
    
};
