class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        int n=nums.size();

        deque<int> q;
        vector<int> Ans;

        int r=0,l=0;

        while(r<n){
            while(!q.empty() && nums[r]>nums[q.back()]){
                q.pop_back();
            }

            q.push_back(r);

            if(r+1>=k){
                if(q.front()<l){
                    q.pop_front();
                }
                Ans.push_back(nums[q.front()]);
                l++;
            }
            r++;
        }
        return Ans;
    }
};
