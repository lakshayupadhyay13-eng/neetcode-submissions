class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> C(26,0);
        for(char i: tasks){
            C[i-'A']++;
        }

        sort(C.begin(),C.end());

        int maxf=C[25];
        int idle=(maxf-1)*n;

        for(int i=24;i>=0;i--){
            idle-=min(C[i],maxf-1);
        }

        return max(0,idle)+tasks.size();

    }
};
