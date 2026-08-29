class Solution {
   private:
    void Tabulation(vector<vector<int>>& dp, string s) {
        int n=s.size();
        for (int l = 1; l <=n; l++) {
            for (int i = 0; i <=n - l; i++) {
                dp[i][i + l - 1] =
                    (s[i] == s[i + l - 1] && (i + 1 > i + l - 2 || dp[i + 1][i + l - 2])) ? 1 : 0;
            }
        }
    }

   public:
    vector<vector<string>> partition(string s) {
        vector<vector<int>> dp(s.size(), vector<int>(s.size(), 0));
        Tabulation(dp, s);
        return Backtrack(s, 0, dp);
    }

    vector<vector<string>> Backtrack(string& s, int l, vector<vector<int>>& dp) {
        if (l == s.size()) {
            return{{}};
        }
        int n=s.size();
        vector<vector<string>>Ret;
        for (int h = l; h < n; h++) {
            if (dp[l][h]) {
                vector<string>cur={s.substr(l, h - l + 1)};
                vector<vector<string>>fut=Backtrack(s, h + 1, dp);
                for(auto& substr: fut){
                    vector<string>temp=cur;
                    temp.insert(temp.end(),substr.begin(),substr.end());
                    Ret.push_back(temp);
                }
            }
        }
        return Ret;
    }
};
