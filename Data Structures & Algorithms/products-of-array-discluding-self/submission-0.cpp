class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int p=1;
        int em=1;
        int ZeroCount=0;
        for(int i: nums){
            p*=i;
            if(i!=0)em*=i;
            else ZeroCount++;
            if(ZeroCount==2){
                p=em=0;
            }
        }

        vector<int> Ans;
        for(int i: nums){
            if(i!=0) Ans.push_back(p/i);
            else Ans.push_back(em);
        }
        return Ans;
    }
};
