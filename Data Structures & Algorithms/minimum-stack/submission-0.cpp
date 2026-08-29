class MinStack {
private:
    vector<int> S;
    vector<int> Min;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        S.push_back(val);
        if(Min.empty())Min.push_back(val);
        else Min.push_back(Min[Min.size()-1]<val?Min[Min.size()-1]:val);
    }
    
    void pop() {
        S.pop_back();
        Min.pop_back();
    }
    
    int top() {
        return S.back();
    }
    
    int getMin() {
        return Min.back();
    }
};
