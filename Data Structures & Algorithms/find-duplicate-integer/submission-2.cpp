class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow=0,fast=0;

        do{
            slow=nums[slow];
            fast=nums[nums[fast]];
        }while(nums[slow]!=nums[fast]);

        int slow2=0;
        while(slow2!=slow){
            slow2=nums[slow2];
            slow=nums[slow];
        }

        return slow2;
    }
};
