class Solution {
private:
    vector<string>Ans;
    vector<string>Letters={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz",};
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty())return {};
        string s;
        backtrack(s,digits,0);
        return Ans;
    }

    void backtrack(string s, string& digits, int i){
        if(i==digits.size())Ans.push_back(s);
        else{
            int number=digits[i]-48;

            for(char c: Letters[number]){
                backtrack(s+c,digits,i+1);
            }
        }
    }
};
