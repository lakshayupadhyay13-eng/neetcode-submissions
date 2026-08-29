class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int>Delta(n+1,0);


        for(auto& d: trust){
            Delta[d[1]]++;
            Delta[d[0]]--;
        }

        for(int i=0;i<n+1;i++){
            if(Delta[i]==n-1)return i;
        }

        return -1;
    }
};