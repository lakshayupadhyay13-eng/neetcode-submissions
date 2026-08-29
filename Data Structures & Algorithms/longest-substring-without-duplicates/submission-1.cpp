class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int H[256]={0};
        int last=0;
        int count=0;
        int maxcount=0;
        for(int i=0; s[i]!='\0'; i++){
            if(H[s[i]]==0){
                H[s[i]]++;
                count++;
                if(count>maxcount)maxcount=count;
            }else{
                while(s[last]!=s[i]){
                    H[s[last]]--;
                    count--;
                    last++;
                }
                last++;
            }
        }
        return maxcount;
    }
};
