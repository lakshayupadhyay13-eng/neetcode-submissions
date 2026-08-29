class Solution {
public:

    int IsAnagram(string s1, string s2){
        int H[26]={0};
        for(int i=0;s1[i]!='\0';i++){
            H[s1[i]-97]++;
        }

        for(int i=0;s2[i]!='\0';i++){
            H[s2[i]-97]--;
        }

        for(int i=0; i<26; i++){
            if(H[i]!=0)return 0;
        }
        return 1;

    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> Ans;
        for(int i=0; i<strs.size(); i++){
            int flag=0;
            for(int k=0; k<Ans.size();k++){
                if(IsAnagram(strs[i],Ans[k][0])){
                    flag=1;
                    break;
                }
            }
            if(flag==0){
                vector<string> temp;
                temp.push_back(strs[i]);
                for(int j=i+1; j<strs.size(); j++){
                    if(IsAnagram(strs[i],strs[j])){
                        temp.push_back(strs[j]);
                    }
                }
                Ans.push_back(temp);
            }
            
        }
        return Ans;
    }
};
