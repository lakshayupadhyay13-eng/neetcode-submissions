class Solution {
private:
void heapify(vector<int>& H){
    for(int i=H.size()/2-1;i>=0;i--){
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

int pop(vector<int>& H){
    int k=H[0];
    H[0]=H.back();
    H.pop_back();

    int temp=H[0];
    int j=1;
    if(j+1<H.size() && H[j+1]>H[j])j=j+1;

    while(j<H.size() && H[j]>temp){
        H[(j-1)/2]=H[j];
        j=2*j+1;
        if(j+1<H.size() && H[j+1]>H[j])j=j+1;
    }
    H[(j-1)/2]=temp;
    return k;
}

void push(vector<int>& H, int P){
    H.push_back(P);

    int index=H.size()-1;

    while(index>0 && H[(index-1)/2]<P){
        H[index]=H[(index-1)/2];
        index=(index-1)/2;
    }
    H[index]=P;
}

public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int>T;

        unordered_map<char,int>mp;

        for(char i: tasks){
            mp[i]++;
        }

        for(const auto& p: mp){
            T.push_back(p.second);
        }

        heapify(T);
        int count=0;
        while(!T.empty()){
            vector<int>temp;
            for(int i=0;i<=n;i++){
                if(T.empty() && temp[0]==1)count--;
                if(!T.empty())temp.push_back(pop(T));
                count++;
            }
            for(int i=0; i<temp.size(); i++){
                temp[i]--;
                if(temp[i]>0)push(T,temp[i]);
            }
        }
        return count;
    }
};
