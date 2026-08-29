class Pair{
    public:
        int value;
        int index;

        Pair(int value, int index){
            this->value=value;
            this->index=index;
        }
};

class Solution {
public:

    void swap(Pair & p1, Pair & p2){
        Pair temp=p1;
        p1=p2;
        p2=temp;
    }
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> Ans;

        vector<Pair> Heap;
        Heap.push_back({0,-1});

        int l=0;

        for(int i=0; i<nums.size(); i++){
            Heap.push_back({nums[i],i});
            int c=Heap.size()-1;
            int p=c/2;
            while(p>0 && Heap[p].value<Heap[c].value){
                swap(Heap[p],Heap[c]);
                c=p;
                p=p/2;
            }

            if(i>=k-1){
                while(Heap[1].index<l){
                    Heap[1]=Heap[Heap.size()-1];
                    Heap.pop_back();

                    int parent=1;
                    int child=parent*2;
                    if(child+1<Heap.size() && Heap[child+1].value>Heap[child].value)child=child+1;

                    while(child<Heap.size() && Heap[parent].value<Heap[child].value){
                        swap(Heap[parent], Heap[child]);
                        parent=child;
                        child=child*2;
                        if(child+1<Heap.size() && Heap[child+1].value>Heap[child].value)child=child+1;
                    }
                }
                Ans.push_back(Heap[1].value);
                l++;
            }
        }

        return Ans;
    }
};
