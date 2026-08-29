class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prefix=1;
        vector<int> Result(nums.size(),1);
        for(int i=0; i<nums.size(); i++){
            Result[i]*=prefix;
            prefix*=nums[i];
        }

        int postfix=1;
        for(int i=nums.size()-1; i>=0; i--){
            Result[i]*=postfix;
            postfix*=nums[i];
        }

        return Result;
    }
};
