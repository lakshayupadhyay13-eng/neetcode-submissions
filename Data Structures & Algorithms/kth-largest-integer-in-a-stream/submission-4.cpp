class KthLargest {
private:
    int k;
    vector<int>H;

    int getkth(){
        vector<int> Hp=H;
        int count=0;
        int ans;
        while(true){
            count++;
            ans=Hp[0];
            if(count==k)return ans;
            Hp[0]=Hp[Hp.size()-1];
            Hp.pop_back();

            int i=0;
            int j=2*i+1;
            if(j+1<Hp.size() && Hp[j+1]>Hp[j])j=j+1;

            while(j<Hp.size() && Hp[i]<Hp[j]){
                int temp=Hp[i];
                Hp[i]=Hp[j];
                Hp[j]=temp;

                i=j;
                j=2*i+1;
                if(j+1<Hp.size() && Hp[j+1]>Hp[j])j=j+1;
            }
        }
    }
public:
    KthLargest(int k, vector<int>& nums) {
        this->k=k;
        H=nums;
        for(int i=H.size()/2-1;i>=0;i--){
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
        }
    }
    
    int add(int val) {
        H.push_back(val);
        int i=H.size()-1;
        while(i>0 && H[(i-1)/2]<H[i]){
            int temp=H[i];
            H[i]=H[(i-1)/2];
            H[(i-1)/2]=temp;
            i=(i-1)/2;
        }
        return getkth();       
    }
};
