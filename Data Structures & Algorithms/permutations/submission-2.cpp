class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>Ans;
        vector<int>temp;
        vector<int>Selected(nums.size(),0);
        Perm(temp,Ans,nums,0,Selected);
        return Ans;
    }

    void Perm(vector<int>& temp, vector<vector<int>>& Ans, vector<int>& nums, int k, vector<int>& Selected){
        if(k==nums.size())Ans.push_back(temp);

        for(int i=0;i<nums.size();i++){
            if(Selected[i]==1)continue;
            temp.push_back(nums[i]);
            Selected[i]=1;
            Perm(temp,Ans,nums,k+1,Selected);
            temp.pop_back();
            Selected[i]=0;
        }
    }
};
