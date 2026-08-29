class Solution {
private:
    void heapify(vector<int>& H){
        for(int i=H.size()/2 -1; i>=0; i--){
            int temp=H[i];
            int j=2*i+1;
            if(j+1<H.size() && H[j+1]>H[j])j=j+1;
            while(j<H.size() && H[j]>temp){
                H[(j-1)/2]=H[j];
                j=2*j+1;
                if(j+1<H.size() && H[j+1]>H[j])j=j+1;
            }
            H[(j-1)/2]=temp;
        }
    }

    void push(vector<int>& H, int key){
        H.push_back(key);
        int i=H.size()-1;
        int temp=H[i];
        while(i>0 && H[(i-1)/2]<temp){
            H[i]=H[(i-1)/2];
            i=(i-1)/2;
        }
        H[i]=temp;
    }

    int pop(vector<int>& H){
        int k=H[0];
        H[0]=H[H.size()-1];
        H.pop_back();

        int i=0;
        int j=2*i+1;
        if(j+1<H.size() && H[j+1]>H[j])j=j+1;
        while(j<H.size() && H[i]<H[j]){
            int temp=H[i];
            H[i]=H[j];
            H[j]=temp;

            i=j;
            j=2*i+1;
            if(j+1<H.size() && H[j+1]>H[j])j=j+1;
        }
        return k;
    }
public:
    int lastStoneWeight(vector<int>& stones) {
        heapify(stones);

        while(stones.size()>1){
            int c1=pop(stones);
            int c2=pop(stones);
            if(c1==c2)continue;
            push(stones, abs(c1-c2));
        }
        if(stones.empty())return 0;
        return stones[0];
    }
};
