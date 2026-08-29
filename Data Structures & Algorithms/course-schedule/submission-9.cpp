class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> Indegree(numCourses,0);
        vector<vector<int>>Dep(numCourses);

        for(auto d: prerequisites){
            Indegree[d[0]]++;
            Dep[d[1]].push_back(d[0]);
        }
        int finish=0;
        queue<int>q;
        for(int i=0; i<numCourses; i++){
            if(Indegree[i]==0)q.push(i);
        }

        while(!q.empty()){
            int i=q.front();
            q.pop();
            finish++;
            for(int j:Dep[i]){
                Indegree[j]--;
                if(Indegree[j]==0)q.push(j);
            }
        }
        if(finish==numCourses)return true;
        return false;
    }
};
