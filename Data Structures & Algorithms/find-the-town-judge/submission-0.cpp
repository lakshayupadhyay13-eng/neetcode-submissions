class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        unordered_map<int,vector<int>>Trusted_by;
        vector<int>Indegree(n+1,0);
        for(auto& d: trust){
            Trusted_by[d[1]].push_back(d[0]);
            Indegree[d[0]]++;
        }
        for(auto [a,b]: Trusted_by){
            if(b.size()==n-1 && Indegree[a]==0)return a;
        }

        return -1;
    }
};