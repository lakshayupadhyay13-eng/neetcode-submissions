class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int>mem(nums.size(),-1);
        return dfs(0,nums,mem);
    }

    int dfs(int i,vector<int>& nums, vector<int>& mem){
        if(i>=nums.size()){
            return 0;
        }

        if(mem[i]==-1){
            mem[i]=max(nums[i]+dfs(i+2,nums,mem),dfs(i+1,nums,mem));
        }
        return mem[i];
    }
};
