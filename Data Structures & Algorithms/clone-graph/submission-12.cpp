/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node)return NULL;
        unordered_map<int,Node*>mp;
        mp[node->val]=new Node(node->val);

        unordered_set<int>Visited;
        Visited.insert(node->val);
        queue<Node*>q;

        q.push(node);

        while(!q.empty()){
            Node* cur=q.front();
            q.pop();

            for(Node* next: cur->neighbors){
                if(!Visited.contains(next->val)){
                    Visited.insert(next->val);
                    mp[next->val]=new Node(next->val);
                    q.push(next);
                }
                mp[cur->val]->neighbors.push_back(mp[next->val]);
            }
        }
        return mp[node->val];
    }
};
