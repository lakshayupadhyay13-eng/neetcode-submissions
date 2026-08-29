class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0,j=numbers.size()-1;
        vector<int> Ans(2);
        while(j>i){

            if(numbers[i]+numbers[j]==target){
                Ans[0]=i+1;Ans[1]=j+1;
                return Ans;
            }

            else if(numbers[i]+numbers[j]>target)j--;

            else i++;
        }
    }
};
