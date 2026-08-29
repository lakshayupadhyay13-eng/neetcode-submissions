class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<int> temp(3);
        vector<vector<int>> Ans;
        int MAX=nums[0];
        int MIN=nums[0];
        for(int i: nums){
            if(i>MAX)MAX=i;
            if(i<MIN)MIN=i;
        }

        int Range=MAX-MIN+1;
        int *H=new int[Range];
        for(int i=0;i<Range;i++){
            H[i]=0;
        }
        for(int i: nums){
            H[i-MIN]++;
        }

        int i=0;
        
        while(i<Range){
            while(H[i]==0 && i<Range-1)i++;
            H[i]--;
            int j=i;
            while(j<Range){
                while(H[j]==0 && j<Range-1)j++;
                H[j]--;
                int k= (-1)*3*MIN -i - j;
                if(k>=j && k<Range){
                    if(H[k]>0){
                        temp[0]=i+MIN;temp[1]=j+MIN;temp[2]=k+MIN;
                        Ans.push_back(temp);
                    }
                }
                H[j]++;
                j++;
            }
            H[i]++;
            i++;
        }
        delete[] H;
        
        return Ans;
    }
};
