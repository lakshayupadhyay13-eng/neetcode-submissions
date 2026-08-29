class Solution {
public:
    bool isPalindrome(string s) {
        string s1;
        for(char i: s){
            if(!((i>='0' && i<='9') || (i>='a'&&i<='z') || (i>='A'&&i<='Z')))continue;
            if(i>=65 && i<=90)i=i+32;
            s1.push_back(i);
        }
        string s2=s1;
        int i=0,j=s1.size()-1;
        while(j>i){
            char temp=s1[i];
            s1[i]=s1[j];
            s1[j]=temp;
            i++;j--;
        }
        if(s1==s2)return true;
        return false;

    }
};
