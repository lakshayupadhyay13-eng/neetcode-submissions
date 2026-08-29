class Solution {
private:
    vector<vector<int>>Ans;
    vector<int>SubAns;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        Backtrack(-1,candidates,target);
        return Ans;
    }

    void Backtrack(int index, vector<int>& candidates, int target){
        if(target==0)Ans.push_back(SubAns);
        else if(target<0)return;
        else{
            for(int i=index+1;i<candidates.size();i++){
                if(i>index+1 && candidates[i]==candidates[i-1])continue;
                SubAns.push_back(candidates[i]);
                Backtrack(i,candidates,target-candidates[i]);
                SubAns.pop_back();
            }
        }
    }
};
