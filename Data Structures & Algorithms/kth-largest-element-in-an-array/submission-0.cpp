class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        vector<int>H;

        for(int i: nums){
            H.push_back(i);
            int index=H.size()-1;
            int temp=H[index];
            while(index>0 && H[(index-1)/2]>temp){
                H[index]=H[(index-1)/2];
                index=(index-1)/2;
            }
            H[index]=temp;

            if(H.size()>k){
                H[0]=H.back();
                H.pop_back();

                int temp=H[0];

                int j=1;
                if(j+1<H.size() && H[j+1]<H[j])j=j+1;

                while(j<H.size() && temp>H[j]){
                    H[(j-1)/2]=H[j];
                    j=2*j+1;
                    if(j+1<H.size() && H[j+1]<H[j])j=j+1;
                }
                H[(j-1)/2]=temp;
            }
        }
        return H[0];
    }
};
