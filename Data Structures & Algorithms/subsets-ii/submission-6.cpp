class Solution {
   public:
    vector<vector<int>> Ans;
    vector<int> SubAns;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        backtrack(nums, 0);
        return Ans;
    }

    void backtrack(vector<int>& nums, int index) {
        Ans.push_back(SubAns);
        for (int i = index; i < nums.size(); i++) {
            if (i > index && nums[i] == nums[i - 1]) continue;
            SubAns.push_back(nums[i]);
            backtrack(nums, i + 1);
            SubAns.pop_back();
        }
    }
};
