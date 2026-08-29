class Solution {
public:
vector<string>Ans;
    vector<string> generateParenthesis(int n) {
        int lb;
        int rb;
        lb=rb=n;
        string Str;
        backtrack(lb,rb,Str);
        return Ans;
        
    }

    void backtrack(int lb, int rb, string& Str){
        if(lb==0 && rb==0){Ans.push_back(Str); return;}

        if(lb==rb){
            Str.push_back('(');
            backtrack(lb-1,rb,Str);
            Str.pop_back();
        }else{
            if(lb!=0){
                Str.push_back('(');
                backtrack(lb-1,rb,Str);
                Str.pop_back();
            }
            
            Str.push_back(')');
            backtrack(lb,rb-1,Str);
            Str.pop_back();
        }

    }
};
