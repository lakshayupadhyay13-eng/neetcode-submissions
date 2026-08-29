/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*> M;
        Node *first,*last;
        first=last=NULL;
        Node* i=head;

        while(i){
            Node *t=new Node(i->val);
            if (first==NULL){
                first=last=t;
            }else{
                last->next=t;
                last=t;
            }
            M[i]=t;
            i=i->next;
        }
        M[NULL]=NULL;

        while(head){
            M[head]->random=M[head->random];
            head=head->next;
        }

        return first;
    }
};
