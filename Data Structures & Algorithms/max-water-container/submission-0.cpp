class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0,j=heights.size()-1;
        int MaxArea=0;
        while(j>i){
            int Area= heights[i]<heights[j]?heights[i]*(j-i):heights[j]*(j-i);
            if(Area>MaxArea)MaxArea=Area;
            if(heights[i]<heights[j])i++;
            else j--;
        }
        return MaxArea;
    }
};
