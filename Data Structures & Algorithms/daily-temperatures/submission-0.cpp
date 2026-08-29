class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> Stk;
        vector<int> Ans(temperatures.size());

        for(int i=0; i<temperatures.size(); i++){
            while(!Stk.empty() && temperatures[Stk.top()]<temperatures[i]){
                Ans[Stk.top()]=i-Stk.top();
                Stk.pop();
            }
            Stk.push(i);
        }

        while(!Stk.empty()){
            Ans[Stk.top()]=0;
            Stk.pop();
        }

        return Ans;
    }
};
