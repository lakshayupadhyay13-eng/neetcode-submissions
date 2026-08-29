class Solution {
public:
    int characterReplacement(string s, int k) {
        int MaxSize=0;
        int H[26]={0};
        
        int i=0;
        int j=0;

        int MaxFreqindex=s[0]-'A';
        int windowsize=1;
        H[MaxFreqindex]++;
        while(s[j]!='\0'){
            if(windowsize-H[MaxFreqindex]<=k){
                if(MaxSize<windowsize)MaxSize=windowsize;
                j++;
                windowsize++;
                if(s[j]!='\0'){
                    H[s[j]-'A']++;
                    if(H[s[j]-'A']>H[MaxFreqindex])MaxFreqindex=s[j]-'A';
                    cout<<"j "<<j<<" "<<windowsize<<" "<<MaxFreqindex<<" "<<H[MaxFreqindex]<<"\n";
                }
                

            }else{
                H[s[i]-'A']--;
                i++;
                windowsize--;
                for(int c=0;c<26;c++){
                    if(H[c]>H[MaxFreqindex])MaxFreqindex=c;
                }

                cout<<"i "<<i<<" "<<windowsize<<" "<<MaxFreqindex<<" "<<H[MaxFreqindex]<<"\n";
            }
        }

        return MaxSize;

    }
};
