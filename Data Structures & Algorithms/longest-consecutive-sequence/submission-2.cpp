class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        int MAX=nums[0];
        int MIN=nums[0];
        for(int i: nums){
            if(i>MAX)MAX=i;
            if(i<MIN)MIN=i;
        }
        int Range=MAX-MIN+1;
        int *H= new int[Range];
        for(int i=0;i<Range;i++){
            H[i]=0;
        }

        for(int i: nums){
            H[i-MIN]++;
        }
        int k=0;
        int i=0;
        while(i<Range){
            if(H[i]==0)i++;
            else {
                nums[k++]=i+MIN;
                H[i]--;
            }
        }
    int MaxIndex=0;
    int MaxCount=1;
    int index=0;
    int count=1;
        for(int i=1; i<nums.size(); i++){
            if(nums[i]==nums[i-1])continue;
            if(nums[i]==nums[i-1]+1){
                count++;
                if(count>MaxCount){
                    MaxCount=count;
                    MaxIndex=index;
                }
            }else{
                count=1;
                index=i;
            }
        }
        return MaxCount;
    }
};
