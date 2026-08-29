class Solution {
private:
void heapify(vector<pair<char,int>>& H){
    for(int i=H.size()/2-1;i>=0;i--){
        pair<char,int>temp=H[i];
        int j=2*i+1;
        if(j+1<H.size() && H[j+1].second>H[j].second)j=j+1;

        while(j<H.size() && H[j].second>temp.second){
            H[(j-1)/2]=H[j];
            j=2*j+1;
            if(j+1<H.size() && H[j+1].second>H[j].second)j=j+1;
        }
        H[(j-1)/2]=temp;
    }
}

pair<char,int> pop(vector<pair<char,int>>& H){
    pair<char,int>k=H[0];
    H[0]=H.back();
    H.pop_back();

    pair<char,int>temp=H[0];
    int j=1;
    if(j+1<H.size() && H[j+1].second>H[j].second)j=j+1;

    while(j<H.size() && H[j].second>temp.second){
        H[(j-1)/2]=H[j];
        j=2*j+1;
        if(j+1<H.size() && H[j+1].second>H[j].second)j=j+1;
    }
    H[(j-1)/2]=temp;
    return k;
}

void push(vector<pair<char,int>>& H, pair<char,int> P){
    H.push_back(P);

    int index=H.size()-1;

    while(index>0 && H[(index-1)/2].second<P.second){
        H[index]=H[(index-1)/2];
        index=(index-1)/2;
    }
    H[index]=P;
}

public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<pair<char,int>>T;

        unordered_map<char,int>mp;

        for(char i: tasks){
            mp[i]++;
        }

        for(const auto& p: mp){
            T.push_back(p);
        }

        heapify(T);
        int count=0;
        while(!T.empty()){
            vector<pair<char,int>>temp;
            for(int i=0;i<=n;i++){
                if(T.empty() && temp[0].second==1)count--;
                if(!T.empty())temp.push_back(pop(T));
                count++;
            }
            for(int i=0; i<temp.size(); i++){
                temp[i].second--;
                if(temp[i].second>0)push(T,temp[i]);
            }
        }
        return count;
    }
};
