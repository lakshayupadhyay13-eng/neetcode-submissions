class Solution {
private:
    class Node{
    public:
        vector<Node*>Prereq;
        int val;

        Node(int d){
            val=d;
        }
    };

    unordered_map<int,Node*>Hashmap;
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        if(prerequisites.empty())return true;
        for(int i=0;i<numCourses;i++){
            Hashmap[i]=new Node(i);
        }
        for(auto d: prerequisites){
            Hashmap[d[0]]->Prereq.push_back(Hashmap[d[1]]);
        }

        vector<int> Visited(numCourses,0);
        vector<int> Valid(numCourses,0);

        for(int i=0;i<numCourses;i++){
            if(Valid[i]==0){
                if(!dfs(i,Visited,Valid))return false;
            }
        }
        return true;
    }

    bool dfs(int i, vector<int>& Visited, vector<int>& Valid){
        Visited[i]=1;
        for(Node* d: Hashmap[i]->Prereq){
            if(Valid[d->val]==1)continue;
            if(Visited[d->val])return false;
            if(dfs(d->val,Visited,Valid)==false)return false;
        }
        Valid[i]=1;
        Visited[i]=0;
        return true;
    }
};
