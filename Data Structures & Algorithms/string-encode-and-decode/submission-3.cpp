class Solution {
public:

    string encode(vector<string>& strs) {
        string Ans;
        for(string i : strs){
            int size= i.size();
            if(size==0){
                Ans=Ans+"0#";
                continue;
            }
            string s;
            while(size>0){
                s.push_back(size%10 + '0');
                size/=10;
            }
            int b=0,e=s.size()-1;
            while(e>b){
                char temp=s[b];
                s[b]=s[e];
                s[e]=temp;
                b++;e--;
            }

            Ans=Ans+s;
            Ans.push_back('#');
            Ans=Ans+i;
        }

        return Ans;
    }

    vector<string> decode(string S) {
        vector<string> Ans;
        int i=0;
        while(S[i]!='\0'){
            int length=0;
            while(S[i]>='0' && S[i]<='9'){
                length=length*10 + (S[i++]-48);
            }
            if(S[i]=='#')i++;
            string tempstr;
            for(;length>0;length--){
                tempstr.push_back(S[i++]);
            }
            Ans.push_back(tempstr);
        }
        return Ans;
    }
};
