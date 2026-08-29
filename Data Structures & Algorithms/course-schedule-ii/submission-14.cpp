class Solution {
   public:
    vector<int> Ans;
    int Finished = 0;

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> Indegree(numCourses, 0);
        vector<vector<int>> Dep(numCourses);

        for (auto d : prerequisites) {
            Indegree[d[0]]++;
            Dep[d[1]].push_back(d[0]);
        }

        for(int i=0;i<numCourses;i++){
            if(Indegree[i]==0)dfs(i,Indegree,Dep);
        }
        if (Finished == numCourses) return Ans;
        return {};
    }

    
    void dfs(int i, vector<int>& Indegree, vector<vector<int>>& Dep){
        Finished++;
        Ans.push_back(i);
        for(int j:Dep[i]){
            if(--Indegree[j]==0)dfs(j,Indegree,Dep);
        }
        Indegree[i]=-1;
    } 
};
