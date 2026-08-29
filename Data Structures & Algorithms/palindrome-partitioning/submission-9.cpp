class Solution {
   private:
    void Tabulation(vector<vector<int>>& dp, string s) {
        for (int l = 1; l <= s.size(); l++) {
            for (int i = 0; i <= s.size() - l; i++) {
                dp[i][i + l - 1] =
                    (s[i] == s[i + l - 1] && (i + 1 > i + l - 2 || dp[i + 1][i + l - 2])) ? 1 : 0;
            }
        }
    }

   public:
    vector<vector<string>> partition(string s) {
        vector<vector<int>> dp(s.size(), vector<int>(s.size(), 0));
        Tabulation(dp, s);
        vector<string> SubString;
        vector<vector<string>> Ans;
        Backtrack(s, 0, SubString, Ans, dp);
        return Ans;
    }

    void Backtrack(string& s, int l, vector<string>& SubString, vector<vector<string>>& Ans,
                   vector<vector<int>>& dp) {
        if (l == s.size()) {
            Ans.push_back(SubString);
            return;
        }

        for (int h = l; h < s.size(); h++) {
            if (dp[l][h]) {
                SubString.push_back(s.substr(l, h - l + 1));
                Backtrack(s, h + 1, SubString, Ans, dp);
                SubString.pop_back();
            }
        }
    }
};
