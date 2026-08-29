class Solution {
public:
    unordered_map<int,vector<int>>Prereq;
    vector<int>Ans;
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        for(int i=0;i<numCourses;i++){
            Prereq[i]={};
        }

        for(auto d: prerequisites){
            Prereq[d[0]].push_back(d[1]);
        }

        vector<int>visited(numCourses,0);

        for(int i=0;i<numCourses;i++){
            if(Prereq.find(i)!=Prereq.end()){
                if(dfs(i,visited)==false)return {};
            }
        }
        return Ans;
    }

    bool dfs(int i, vector<int>& visited){
        visited[i]=1;
        for(int j:Prereq[i]){
            if(Prereq.find(j)==Prereq.end())continue;
            if(visited[j]==1)return false;
            if(dfs(j,visited)==false)return false;
        }
        if(Prereq.find(i)!=Prereq.end()){
            Ans.push_back(i);
            Prereq.erase(i);
        }
        visited[i]=0;
        return true;

    }
};
