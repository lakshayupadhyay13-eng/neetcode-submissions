class PrefixTree {
private:
    struct Node{
        bool isword;
        Node* children[26];

        Node(){
            isword=false;
            for(int i=0;i<26;i++)children[i]=NULL;
        }
    };

    Node* root;
public:
    PrefixTree() {
        root=new Node();
    }
    
    void insert(string word) {
        Node* p=root;
        for(char c: word){
            if(!p->children[c-'a']){
                p->children[c-'a']=new Node();
            }
            p=p->children[c-'a'];
        }
        p->isword=true;
    }
    
    bool search(string word) {
        Node* p=root;
        for(char c: word){
            if(!p->children[c-'a']){
                return false;
            }
            p=p->children[c-'a'];
        }
        return p->isword;
    }
    
    bool startsWith(string prefix) {
        Node* p=root;
        for(char c: prefix){
            if(!p->children[c-'a']){
                return false;
            }
            p=p->children[c-'a'];
        }
        return true;
    }
};
