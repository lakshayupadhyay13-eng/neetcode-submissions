class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
        if(n==2)return max(nums[0],nums[1]);
        vector<int>mem(n,-1);
        mem[0]=nums[0];
        mem[1]=max(nums[0],nums[1]);

        return helper(n-1,mem,nums);
    }

    int helper(int n, vector<int>& mem, vector<int>& nums){
        if(mem[n]!=-1)return mem[n];
        mem[n]=max(nums[n]+helper(n-2,mem,nums),helper(n-1,mem,nums));
        return mem[n];
    }
};
