class Solution {
public:
    void heapify(vector<int>& H, vector<int>& locations){
        for(int i=(H.size()-1)/2; i>0; i--){
            int p=i;
            int temp =H[p];
            int j=2*i;
            if(j+1<H.size() && H[j+1]>H[j])j=j+1;
            while(j<H.size() && temp<H[j]){
                int k=p;
                while (locations[k]!=p)k=locations[k];
                int l=j;
                while (locations[l]!=j)l=locations[l];
                locations[k]=j;
                locations[l]=p;

                H[p]=H[j];
                p=j;
                j=2*p;
                if(j+1<H.size() && H[j+1]>H[j])j=j+1;
            }
            H[p]=temp;
        }
    }

    void Shiftwindow(vector<int>& H, vector<int>& locations, int key){

        int k=1;
        while(locations[k]!=1)k=locations[k];
        int f=locations[H.size()-1];
        locations[k]=f;
        H[k]=H[H.size()-1];
        locations[H.size()-1]=1;
        for(int i=1;i<locations.size(); i++){
            locations[i]--;
        }

        H.pop_back();

        int s=2*k;
        if(s<H.size() && H[s+1]>H[s])s=s+1;

        while(s<H.size() && H[s]>H[k]){
            int temp =locations[s];
            locations[s]=locations[k];
            locations[k]=temp;

            int t=H[s];
            H[s]=H[k];
            H[k]=t;
            k=s;
            s=2*k;
            if(s+1<H.size() && H[s+1]>H[s])s=s+1;
        }

        locations[locations.size()-1]=locations.size()-1;

        H.push_back(key);
        int child=H.size()-1;
        int parent =child/2;
        while(parent > 0 && H[parent]<H[child]){
            int temp =locations[child];
            locations[child]=locations[parent];
            locations[parent]=temp;

            int t=H[child];
            H[child]=H[parent];
            H[parent]=t;

            child=parent;
            parent=child/2;
        }
    }


    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> Ans;
        int i=0;
        int j=i;
        vector<int> Heap;
        vector<int> locations;
        locations.push_back(0);
        Heap.push_back(0);
        while(k>0){
            Heap.push_back(nums[j++]);
            locations.push_back(j);
            k--;
        }
        j--;

        heapify(Heap,locations);

        while(j<nums.size()){
            Ans.push_back(Heap[1]);
            if(j+1<nums.size())Shiftwindow(Heap,locations,nums[j+1]);
            j++;
        }

        return Ans;


    }
};
