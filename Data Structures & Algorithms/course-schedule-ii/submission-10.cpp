auto fast_io = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    return 0;
}();

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>Indegree(numCourses,0);
        vector<vector<int>>Dep(numCourses);

        for(auto d: prerequisites){
            Indegree[d[0]]++;
            Dep[d[1]].push_back(d[0]);
        }

        vector<int>Ans;
        int Finished=0;
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(Indegree[i]==0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int i=q.front();
            q.pop();
            Ans.push_back(i);
            Finished++;
            for(int j: Dep[i]){
                if(--Indegree[j]==0)q.push(j);
            }
        }

        if(Finished==numCourses)return Ans;
        return {};
    }
};
