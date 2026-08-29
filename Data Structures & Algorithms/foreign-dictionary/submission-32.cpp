class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char,unordered_set<char>>smaller;

        unordered_map<char,int>indegree;


        for(string& s: words){
            for(char& c: s){
                indegree[c]=0;
            }
        }


        for(int i=0; i+1<words.size(); i++){
            string s1=words[i];
            string s2=words[i+1];
            int j=0;

            while(s1[j]!='\0' && s2[j]!='\0' && s1[j]==s2[j]){
                j++;
            }
            if(s1[j]=='\0')continue;
            if(s2[j]=='\0')return "";
            if(!smaller[s1[j]].contains(s2[j])){
                smaller[s1[j]].insert(s2[j]);
                indegree[s2[j]]++;
            }
        }

        queue<char>q;

        for(auto& [c,s]: indegree){
            if(s==0)q.push(c);
        }

        string Ans;
        while(!q.empty()){
            char n=q.front();
            q.pop();
            Ans.push_back(n);
            for(char dep:smaller[n]){
                indegree[dep]--;
                if(indegree[dep]==0)q.push(dep);
            }
        }

        if(Ans.size()==indegree.size()){
            return Ans;
        }

        return "";
    }
};
