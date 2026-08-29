class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
       vector<int> LeftMax(n);
       vector<int> RightMax(n);
       vector<int> Ans;

       LeftMax[0]=nums[0];
       RightMax[n-1]=nums[n-1];

       for(int i=1; i<n; i++){
        if(i%k==0){
            LeftMax[i]=nums[i];
        }else{
            LeftMax[i]=max(nums[i],LeftMax[i-1]);
        }

        if((n-1-i)%k==k-1){
            RightMax[n-1-i]=nums[n-1-i];
        }else{
            RightMax[n-1-i]=max(nums[n-i-1],RightMax[n-i]);
        }
       }

       for(int i=0; i+k-1<n;i++){
        Ans.push_back(max(RightMax[i],LeftMax[i+k-1]));
       }

       return Ans;
    }
};
