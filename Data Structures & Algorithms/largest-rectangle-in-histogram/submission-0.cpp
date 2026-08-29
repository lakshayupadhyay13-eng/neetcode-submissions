class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);

        int MaxArea=0;
        int Area;
        stack<int> Stk;

        for(int i=0; i<heights.size(); i++){
            if(Stk.empty() || (!Stk.empty() && heights[Stk.top()]<heights[i])){
                Stk.push(i);
            }else{
                while(!Stk.empty() && heights[Stk.top()]>=heights[i]){
                    int Height = heights[Stk.top()];
                    Stk.pop();

                    int l=Stk.empty()?-1:Stk.top();
                    int width = i-l-1;

                    Area=Height*width;
                    if(Area>MaxArea)MaxArea=Area;
                }
                Stk.push(i);
            }
        }
        return MaxArea;
    }
};
