class Solution {
private:

    int dist(vector<int>& P){
        return P[0]*P[0] + P[1]*P[1];
    }

    void heapify(vector<vector<int>>& H){
        for(int i=H.size()/2-1; i>=0 ;i--){
            int j=2*i+1;
            if(j+1<H.size() && dist(H[j+1])<dist(H[j]))j=j+1;
            int temp=dist(H[i]);
            vector<int> P=H[i];

            while(j<H.size() && dist(H[j])<temp){
                H[(j-1)/2]=H[j];
                j=2*j+1;
                if(j+1<H.size() && dist(H[j+1])<dist(H[j]))j=j+1;
            }

            H[(j-1)/2]=P;
        }
    }

    vector<int> pop(vector<vector<int>>& H){
        vector<int>k = H[0];
        H[0]=H[H.size()-1];
        H.pop_back();

        if(H.empty())return k;
        int temp =dist(H[0]);
        vector<int>P=H[0];
        int j=1;
        if(j+1<H.size() && dist(H[j+1])<dist(H[j]))j=j+1;
        while(j<H.size() && dist(H[j])<temp){
            H[(j-1)/2]=H[j];
            j=2*j+1;
            if(j+1<H.size() && dist(H[j+1])<dist(H[j]))j=j+1;
        }

        H[(j-1)/2]=P;

        return k;
    }

    void push(vector<vector<int>>& H, vector<int> k){
        H.push_back(k);
        int index=H.size()-1;

        int temp=dist(H[index]);
        vector<int>P=H[index];

        while(index>0 && dist(H[(index-1)/2])>temp){
            H[index]=H[(index-1)/2];
            index=(index-1)/2;
        }
        H[index]=P;
    }

public:
    
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        heapify(points);
        vector<vector<int>>Ans;
        while(k>0){
            Ans.push_back(pop(points));
            k--;
        }
        return Ans;
    }
};
