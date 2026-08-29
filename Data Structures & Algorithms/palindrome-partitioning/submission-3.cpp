class Solution {
private:
    bool IsPalindrome(string s){
        int i=0;
        int j=s.size()-1;

        while(i<j){
            if(s[i]!=s[j])return false;
            i++;
            j--;
        }
        return true;
    }
public:
    vector<vector<string>> partition(string s) {
        vector<string>SubString;
        vector<vector<string>>Ans;
        Backtrack(s,0,0,SubString,Ans);
        return Ans;
    }

    void Backtrack(string& s, int l, int h, vector<string>& SubString, vector<vector<string>>& Ans){
        if(l==s.size()){Ans.push_back(SubString); return;}
        if(h==s.size())return;

        if(IsPalindrome(s.substr(l,h-l+1))){
            SubString.push_back(s.substr(l,h-l+1));
            Backtrack(s,h+1,h+1,SubString,Ans);
            SubString.pop_back();
        }
        Backtrack(s,l,h+1,SubString,Ans);
    }
};
