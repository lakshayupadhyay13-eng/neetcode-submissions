class Solution {
   public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>Ans={{}};
        int idx=0;
        int previdx=0;
        for(int i=0;i<nums.size();i++){
            int idx=(i>0 && nums[i]==nums[i-1])?previdx:0;
            previdx=Ans.size();
            for(int j=idx;j<previdx;j++){
                vector<int>temp=Ans[j];
                temp.push_back(nums[i]);
                Ans.push_back(temp);
            }
        }
        return Ans;
    }
};
