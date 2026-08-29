class Solution {
public:
    string minWindow(string s, string t) {
        int H[58]={0};

        for(char c: t){
            H[c-'A']++;
        }

        int i=0;
        while(s[i]!='\0' && H[s[i]-'A']==0)i++;
        int j=i;
        int count=t.size();
        int Minsize=s.size();
        int finali=-1,finalj=-1;
        while(s[j]!='\0'){
            if(H[s[j]-'A']!=0){
                if(H[s[j]-'A']>0)count--;
                if(H[s[j]-'A']==1)H[s[j]-'A']=-1;
                else H[s[j]-'A']--;
                if(count==0){
                    while(H[s[i]-'A']!=-1){
                        if(H[s[i]-'A']!=0)H[s[i]-'A']++;
                        i++;
                    }
                    if(j-i+1<=Minsize){
                        Minsize=j-i+1;
                        finali=i;finalj=j;
                    }
                    H[s[i]-'A']=1;
                    count++;
                    i++;
                }
            }
            j++;
        }
        if(finali==-1){
            string Ans="";
            return Ans;
        }
        string Ans;
        for(int k=finali;k<=finalj;k++){
            Ans.push_back(s[k]);
        }

        return Ans;
    }
};
