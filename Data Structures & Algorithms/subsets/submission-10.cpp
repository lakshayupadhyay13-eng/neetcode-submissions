class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>Ans;
        int n=1<<nums.size();
        for(int i=0;i<n;i++){
            vector<int>SubAns;
            for(int j=0;j<nums.size();j++){
                if(1<<j & i)SubAns.push_back(nums[j]);
            }
            Ans.push_back(SubAns);
        }
        return Ans;
    }
};
