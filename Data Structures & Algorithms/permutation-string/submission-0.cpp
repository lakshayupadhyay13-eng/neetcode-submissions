class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int H[26]={0};
        for(char c : s1){
            H[c-'a']++;
        }

        int i=0,j=0;
        int count=s1.size();
        while(s2[j]!='\0'){
            if(H[s2[j]-'a']>0){
                H[s2[j]-'a']--;
                if(H[s2[j]-'a']==0)H[s2[j]-'a']=-1;
                count--;
                if(count==0)return true;
                j++;
            }else if(H[s2[j]-'a']==-1){
                while(H[s2[i]-'a']!=H[s2[j]-'a']){
                    H[s2[i]-'a']++;
                    count++;
                    i++;
                }
                H[s2[i]-'a']=1;
                count++;
                i++;
            }else{
                while(i<j){
                    if(H[s2[i]-'a']==-1)H[s2[i]-'a']=1;
                    else H[s2[i]-'a']++;
                    count++;
                    i++;
                }
                i++;
                j++;
            }
        }
        return false;
    }
};
