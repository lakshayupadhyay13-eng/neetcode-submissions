class Node{
public:
    int key;
    int val;
    Node* next;
    Node* prev;
};

class LRUCache {
private:
    unordered_map<int,Node*> KeyAddress;
    Node* first;
    Node* last;
    int count;
    int capacity;
public:
    LRUCache(int capacity) {
        this->capacity=capacity;
        first=last=NULL;
        count=0;
    }
    
    int get(int key) {
        if(!KeyAddress.contains(key))return -1;

        Node* p=KeyAddress[key];
        if(p==first)return p->val;
        if(p==last && p->prev)last=last->prev;
        
        if(p->prev)p->prev->next=p->next;
        if(p->next)p->next->prev=p->prev;

        p->next=first;
        p->prev=NULL;
        first->prev=p;
        first=p;

        return p->val;
    }
    
    void put(int key, int value) {
        if(KeyAddress.contains(key)){
            KeyAddress[key]->val=value;
            if(KeyAddress[key]!=first){
                if(KeyAddress[key]->prev)KeyAddress[key]->prev->next=KeyAddress[key]->next;
                if(KeyAddress[key]->next)KeyAddress[key]->next->prev=KeyAddress[key]->prev;
                if(KeyAddress[key]==last && last->prev)last=last->prev;
                KeyAddress[key]->next=first;
                KeyAddress[key]->prev=NULL;
                first->prev=KeyAddress[key];
                first=KeyAddress[key];
            }
        }else{
            Node* p=new Node;
            p->key=key;
            p->val=value;
            p->prev=p->next=NULL;
            if(first==NULL){
                first=last=p;
                count++;
            }else{
                if(count==capacity){
                    if(first==last){
                        KeyAddress.erase(first->key);
                        KeyAddress[key]=p;
                        delete first;
                        first=last=p;
                        return;
                    }
                    KeyAddress.erase(last->key);
                    last=last->prev;
                    delete last->next;
                    last->next=NULL;
                    count--;
                }
                first->prev=p;
                p->next=first;
                first=p;
                count++;
            }
            KeyAddress[key]=p;
        }
    }
};
