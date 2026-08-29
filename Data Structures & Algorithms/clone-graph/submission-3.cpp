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
private:
    unordered_map<int,Node*>Nodes;

public:
    Node* cloneGraph(Node* node) {
        if(!node)return NULL;
        queue<Node*> q;

        Node* t= new Node(node->val);

        Nodes[node->val]=t;

        q.push(node);

        while(!q.empty()){
            Node* n=q.front();q.pop();
            Node* w=Nodes[n->val];
            for(Node* x: n->neighbors){
                if(!Nodes.contains(x->val)){
                    Node* temp= new Node(x->val);
                    Nodes[x->val]=temp;
                    q.push(x);
                }
                w->neighbors.push_back(Nodes[x->val]);
            }
        }
        return t;
    }
};
