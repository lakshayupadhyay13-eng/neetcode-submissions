class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>Ans;
        vector<int>SubAns;
        Rec(Ans,SubAns,nums,0);

        return Ans;
    }

    void Rec(vector<vector<int>>& Ans, vector<int>& SubAns, vector<int>& nums, int i){
        if(i==nums.size()){
            Ans.push_back(SubAns);
            return;
        }
        Rec(Ans,SubAns,nums,i+1);
        SubAns.push_back(nums[i]);
        Rec(Ans,SubAns,nums,i+1);
        SubAns.pop_back();
    }
};
