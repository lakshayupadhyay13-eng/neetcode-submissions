class Solution {
public:
    unordered_map<string,vector<string>>mp;
    vector<string>Ans;

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        sort(tickets.begin(),tickets.end(),greater<vector<string>>());

        for(auto& d: tickets){
            mp[d[0]].push_back(d[1]);
        }

        dfs("JFK");
        reverse(Ans.begin(),Ans.end());
        return Ans;
    }

    void dfs(string s){
        while(!mp[s].empty()){
            string temp=mp[s].back();
            mp[s].pop_back();
            dfs(temp);
        }
        Ans.push_back(s);
    }
};
