class Solution {
private:
    void swap(int& a, int& b){
        int temp=a;
        a=b;
        b=temp;
    }
public:
    int findKthLargest(vector<int>& nums, int k) {
        int left=0;
        int right=nums.size()-1;

        return Quickselect(nums, left, right, k-1);
    }

    int Quickselect(vector<int>& nums, int left, int right, int k){
        int pivot=nums[right];

        int i=left;

        for(int j=left; j<right; j++){
            if(nums[j]>=pivot){
                swap(nums[i],nums[j]);
                i++;
            }
        }
        swap(nums[i],nums[right]);

        if(i<k){
            return Quickselect(nums,i+1,right,k);
        }else if(i>k){
            return Quickselect(nums,left,i-1,k);
        }else{
            return nums[i];
        }
    }
};
