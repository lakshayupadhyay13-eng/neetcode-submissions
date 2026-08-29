class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> Words(wordList.begin(),wordList.end());

        if(Words.find(endWord)==Words.end())return 0;
        queue<pair<int,string>>q;

        q.push({1,beginWord});
        while (!q.empty()) {
            auto [i,s]=q.front();
            q.pop();

            if(s==endWord)return i;

            for(int j=0;j<s.size();j++){
                char OrigChar=s[j];
                for(int k=0;k<26;k++){
                    s[j]='a'+k;
                    if(Words.find(s)!=Words.end()){
                        Words.erase(s);
                        q.push({i+1,s});
                    }
                }
                s[j]=OrigChar;
            }
        }
        return 0;
    }
};
