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
        vector<int>H;

        unordered_map<char,int>mp;

        for(char i: tasks){
            mp[i]++;
        }

        for(const auto& p: mp){
            H.push_back(p.second);
        }

        heapify(H);
        int time=0;
        
        queue<pair<int,int>>Q;
        while(!H.empty() || !Q.empty()){
            time++;
            if(!H.empty()){
                int t=pop(H)-1;
                if(t>0)Q.push({t,time+n});
            }else{
                time=Q.front().second;
            }
            if(Q.front().second==time){
                push(H,Q.front().first);
                Q.pop();
            }
        }
        return time;
    }
};
