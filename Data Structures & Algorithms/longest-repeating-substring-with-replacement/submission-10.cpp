class Solution {
public:
    int characterReplacement(string s, int k) {
        int MaxSize=0;
        int H[26]={0};
        
        int i=0;
        int j=0;

        int MaxFreq=1;
        int windowsize=1;
        H[s[0]-'A']++;
        while(s[j]!='\0'){
            if(windowsize-MaxFreq<=k){
                if(MaxSize<windowsize)MaxSize=windowsize;
                j++;
                windowsize++;
                if(s[j]!='\0'){
                    H[s[j]-'A']++;
                    if(H[s[j]-'A']>MaxFreq)MaxFreq=H[s[j]-'A'];
                    cout<<"j "<<j<<" "<<windowsize<<" "<<MaxFreq<<"\n";
                }
                

            }else{
                H[s[i]-'A']--;
                i++;
                windowsize--;

                cout<<"i "<<i<<" "<<windowsize<<" "<<MaxFreq<<"\n";
            }
        }

        return MaxSize;

    }
};
