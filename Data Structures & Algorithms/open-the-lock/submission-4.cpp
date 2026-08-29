class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string>NotAllowed(deadends.begin(),deadends.end());

        queue<pair<string,int>>q;
        if(NotAllowed.contains("0000"))return -1;
        q.push({"0000",0});

        while(!q.empty()){
            auto [curr, turns]=q.front();
            q.pop();
            if(curr==target)return turns;
            for(int i=0;i<4;i++){
                string next=curr;
                next[i]=next[i]=='9'?'0':next[i]+1;
                if(NotAllowed.find(next)==NotAllowed.end()){
                    NotAllowed.insert(next);
                    q.push({next,turns+1});
                }
                next=curr;
                next[i]=next[i]=='0'?'9':next[i]-1;

                if(NotAllowed.find(next)==NotAllowed.end()){
                    NotAllowed.insert(next);
                    q.push({next,turns+1});
                }
            }
        }
        return -1;
    }
};