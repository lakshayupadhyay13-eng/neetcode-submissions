class Solution {
public:

    string encode(vector<string>& strs) {
        string Ans;
        for(string i: strs){
            Ans=Ans+i;
            Ans=Ans+char(-1);
        }
        return Ans;
    }

    vector<string> decode(string s) {
        vector<string> Ans;
        string temp;
        for(char i: s){
            if(i!=char(-1)){
                temp.push_back(i);
            }else{
                Ans.push_back(temp);
                temp="";
            }
        }
        return Ans;
    }
};
