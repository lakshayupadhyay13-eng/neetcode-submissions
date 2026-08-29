class Stack{
    private:
        int top;
        int A[1000];
    public:
        Stack(){
            top=-1;
        }

        void push(char key){
            A[++top]=key;
        }

        char pop(){
            return A[top--];
        }

        char stackTop(){
            return A[top];
        }

        bool isEmpty(){
            return top==-1;
        }
};

class Solution {
public:
    bool isValid(string s) {
        Stack St;
        for(char i: s){
            if(i=='(' || i=='[' || i=='{'){
                St.push(i);
            }else {
                if(St.isEmpty())return false;
                if(i==')'&&St.stackTop()!='(' || i==']'&&St.stackTop()!='[' || i=='}'&&St.stackTop()!='{'){
                    return false;
                }
                St.pop();
            }
        }

        return St.isEmpty();
    }
};
