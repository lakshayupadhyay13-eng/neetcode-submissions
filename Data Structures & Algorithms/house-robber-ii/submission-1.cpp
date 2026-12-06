class Solution {
public:
    int rob(vector<int>& nums) {
        int n= nums.size();
        if(n==1)return nums[0];

        vector<int>temp1,temp2;

        for(int i=0;i<n;i++){
            if(i!=0)temp1.push_back(nums[i]);
            if(i!=n-1)temp2.push_back(nums[i]);
        }

        return max(helper(temp1),helper(temp2));
    }
    int helper(vector<int>& nums){
        int rob1=0,rob2=0;

        for(int i: nums){
            int temp= max(rob1+i,rob2);
            rob1=rob2;
            rob2=temp;
        }
        return rob2;
    }
};
