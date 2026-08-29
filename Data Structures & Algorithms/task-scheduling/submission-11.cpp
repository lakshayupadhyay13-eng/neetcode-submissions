class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char,int>mp;
        for(char i :tasks){
            mp[i]++;
        }
        int maxf=INT_MIN;
        for(auto i: mp){
            if(i.second>maxf)maxf=static_cast<int>(i.second);
        }
        int maxCount=0;
        for(auto i: mp){
            if(i.second==maxf)maxCount++;
        }

        return max((maxf-1)*(n+1) + maxCount, int(tasks.size()));

    }
};
