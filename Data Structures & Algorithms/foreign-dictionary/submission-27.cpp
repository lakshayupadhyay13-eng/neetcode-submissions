class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char,unordered_set<char>>larger;

        for(int i=0; i+1<words.size(); i++){
            string s1=words[i];
            string s2=words[i+1];
            int j=0;

            while(s1[j]!='\0' && s2[j]!='\0' && s1[j]==s2[j]){
                j++;
            }
            if(s1[j]=='\0')continue;
            if(s2[j]=='\0')return "";

            larger[s2[j]].insert(s1[j]);
            if(larger[s1[j]].empty())larger[s1[j]]={};
        }

        unordered_map<char,vector<char>>Dependencies;
        for(const auto& [character,Large]: larger){
            for(char c: Large){
                Dependencies[c].push_back(character);
            }
        }
        queue<char>q;

        for(auto& [c,s]: larger){
            if(s.empty())q.push(c);
        }

        string Ans;
        unordered_set<char>Visited;
        while(!q.empty()){
            char n=q.front();
            q.pop();
            Visited.insert(n);
            Ans.push_back(n);
            for(char dep:Dependencies[n]){
                larger[dep].erase(n);
                if(larger[dep].empty())q.push(dep);
            }
        }

        for(const auto& [c,s]: larger){
            if(!s.empty())return "";
        }

        for(string& s: words){
            for(char& c: s){
                if(!Visited.contains(c)){
                    Ans.push_back(c);
                    Visited.insert(c);
                }
            }
        }
        return Ans;
    }
};
