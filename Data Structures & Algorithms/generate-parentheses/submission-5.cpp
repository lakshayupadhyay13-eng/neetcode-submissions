class Solution {
   public:
    vector<string> Ans;
    vector<string> generateParenthesis(int n) {
        vector<vector<string>>Res(n+1);
        Res[0]={""};

        for(int k=0;k<=n;k++){
            for(int i=0;i<k;i++){
                for(const string& left: Res[i]){
                    for(const string& right: Res[k-i-1]){
                        Res[k].push_back('('+left+')'+right);
                    }
                }
            }
        }
        return Res[n];

    }
};
