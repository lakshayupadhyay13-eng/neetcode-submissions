class Solution {
public:

    void MergeSort(vector<int>& nums, int l, int h){
        if(h>l){
            int mid=(l+h)/2;
            MergeSort(nums,l,mid);
            MergeSort(nums,mid+1,h);
            int i=l;
            int j=mid+1;
            vector<int> temp;
            while(i<=mid && j<=h){
                if(nums[i]<nums[j])temp.push_back(nums[i++]);
                else temp.push_back(nums[j++]);
            }

            while(i<=mid)temp.push_back(nums[i++]);
            while(j<=h)temp.push_back(nums[j++]);
            int p=0;
            for(int k=l;k<=h;k++){
                nums[k]=temp[p++];
            }
        }
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        MergeSort(nums,0,nums.size()-1);
        int T=nums[0]-1;
        vector<int> Ans;
        while(k>0){
            int MaxIndex=0;
            int MaxCount=1;
            int count=1;
            int lastindex=0;
            for(int i=1; i<nums.size(); i++){
                if(nums[i]==T)continue;
                if(nums[i-1]==T){
                    count=1;
                    lastindex=i;
                    if(nums[MaxIndex]==T)MaxIndex=i;
                    continue;
                }
                if(nums[i]==nums[lastindex]){
                    count++;
                    if(count>MaxCount){
                        MaxCount=count;
                        MaxIndex=lastindex;
                    }
                }else{
                    count=1;
                    lastindex=i;
                }
            }

            Ans.push_back(nums[MaxIndex]);
            int temp=nums[MaxIndex];
            for(int i=MaxIndex; nums[i]==temp;i++){
                nums[i]=T;
                if(i+1==nums.size())break;
            }
            k--;
        }
        return Ans;
    }
};
