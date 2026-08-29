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
    unordered_map<Node*,Node*>Nodes;

public:
    Node* cloneGraph(Node* node) {
        if(!node)return NULL;

        Nodes[node]=new Node(node->val);

        for(Node* x: node->neighbors){
            if(!Nodes.contains(x)){
                cloneGraph(x);
            }
            Nodes[node]->neighbors.push_back(Nodes[x]);
        }
        return Nodes[node];
    }
};
