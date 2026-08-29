class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty())return {};
        vector<string> Letters={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};

        vector<string>Ans={""};
        for(char i: digits){
            int number=i-48;
            vector<string> NewAns;
            for(string s: Ans){
                for(char c: Letters[number]){
                    s.push_back(c);
                    NewAns.push_back(s);
                    s.pop_back();
                }
            }
            Ans=NewAns;
        }

        return Ans;
    }
};
