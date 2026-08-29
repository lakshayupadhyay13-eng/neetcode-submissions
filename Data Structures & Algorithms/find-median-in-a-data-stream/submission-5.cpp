class MedianFinder {
private:
    priority_queue<int,vector<int>,less<int>>small;
    priority_queue<int,vector<int>,greater<int>>large;
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(!large.empty()&& num>large.top()){
            large.push(num);
        }else{
            small.push(num);
        }

        if(large.size()==small.size()+2){
            small.push(large.top());large.pop();
        }
        if(small.size()==large.size()+2){
            large.push(small.top());small.pop();
        }
    }
    
    double findMedian() {
        if(large.size()==small.size())return (large.top()+small.top())/2.0;

        if(large.size()>small.size())return large.top();

        return small.top();
    }
};
