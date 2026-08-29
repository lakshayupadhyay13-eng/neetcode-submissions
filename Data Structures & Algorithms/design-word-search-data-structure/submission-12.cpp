class WordDictionary {
private:
    struct Node{
        Node* children[26];
        bool isword;

        Node(){
            for(int i=0;i<26;i++){
                children[i]=nullptr;
            }
            isword=false;
        }
    };
    
    Node* root;
public:
    WordDictionary() {
        root=new Node();
    }
    
    void addWord(string word) {
        Node* p=root;
        for(char c:word){
            if(!p->children[c-'a']){
                p->children[c-'a']=new Node();
            }
            p=p->children[c-'a'];
        }
        p->isword=true;
    }
    
    bool search(string word, int i=0, Node* p=nullptr) {
        if(p==nullptr)p=root;

        while(i<word.size()){
            if(word[i]=='.'){
                for(int j=0;j<26;j++){
                    if(p->children[j]){
                        if(search(word,i+1,p->children[j]))return true;
                    }
                }
                return false;
            }
            if(p->children[word[i]-'a']){
                p=p->children[word[i]-'a'];
                i++;
            }else{
                return false;
            }
        }
        return p->isword;
    }
};
