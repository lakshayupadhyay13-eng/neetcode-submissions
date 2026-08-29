class Solution {
public:
    bool isAnagram(string s, string t) {
        int H[26]={0};

        for(int i=0; s[i]!='\0'; i++){
            H[s[i]-97]++;
        }
        for(int i=0; t[i]!='\0'; i++){
            H[t[i]-97]--;
        }

    for(int i=0; i<26; i++){
        if(H[i]!=0)return false;
    }
    return true;
    }
};
