class Solution {
private:
    vector<int>SubAns;
    vector<vector<int>>Ans;
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        Backtrack(0,0,nums,target);
        return Ans;
    }

    void Backtrack(int index, int sum, vector<int>& nums, int target){
        if(sum>target)return;
        else if(sum==target){
            Ans.push_back(SubAns);
        }
        else{
            for(int i=index;i<nums.size();i++){
                SubAns.push_back(nums[i]);
                Backtrack(i,sum+nums[i],nums,target);
                SubAns.pop_back();
            }
        }
    }
};
