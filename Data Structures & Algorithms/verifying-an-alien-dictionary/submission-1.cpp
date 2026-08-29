class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        
        for(int i=0;i+1<words.size();i++){
            int j=0;
            while(words[i][j]!='\0' && words[i+1][j]!='\0' && words[i][j]==words[i+1][j]){
                j++;
            }

            if(words[i][j]=='\0')continue;
            if(words[i+1][j]=='\0')return false;

            for(char c: order){
                if(c==words[i][j])break;
                if(c==words[i+1][j])return false;
            }
        }
        return true;
    }
};