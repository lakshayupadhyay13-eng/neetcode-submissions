class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>Ans;
        Ans.push_back({});

        for(int k: nums){
            int n=Ans.size();
            for(int i=0;i<n;i++){
                vector<int>subset=Ans[i];
                subset.push_back(k);
                Ans.push_back(subset);
            }
        }
        return Ans;
    }
};
