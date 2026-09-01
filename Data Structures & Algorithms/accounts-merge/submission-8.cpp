class dsu{
public:
    vector<int>Parent;
    vector<int>Size;

    dsu(int n){
        Parent.assign(n,0);
        Size.assign(n,1);

        for(int i=0;i<n;i++){
            Parent[i]=i;
        }
    }

    int Find(int i){
        if(Parent[i]!=i){
            Parent[i]=Find(Parent[i]);
        }
        return Parent[i];
    }

    void Union(int u, int v){
        int pu=Find(u);
        int pv=Find(v);

        if(pu==pv)return;

        if(Size[pv]>Size[pu])swap(pv,pu);
        Parent[pv]=pu;
        Size[pu]+=Size[pv];
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,int>EmailToUser;
        unordered_map<int,vector<string>>UserToEmails;

        int n=accounts.size();

        dsu UniqueIds(n);

        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                if(EmailToUser.contains(accounts[i][j])){
                    UniqueIds.Union(i,EmailToUser[accounts[i][j]]);
                }else{
                    EmailToUser[accounts[i][j]]=i;
                    UserToEmails[i].push_back(accounts[i][j]);
                }
            }
        }

        for(int i=0;i<n;i++){
            if(UniqueIds.Parent[i]!=i){
                UserToEmails[UniqueIds.Parent[i]].insert(UserToEmails[UniqueIds.Parent[i]].end(),UserToEmails[i].begin(),UserToEmails[i].end());
            }
        }

        vector<vector<string>>Ans;
        for(int i=0;i<n;i++){
            if(UniqueIds.Parent[i]==i){
                vector<string>temp;
                temp.push_back(accounts[i][0]);
                sort(UserToEmails[i].begin(),UserToEmails[i].end());
                temp.insert(temp.end(),UserToEmails[i].begin(),UserToEmails[i].end());
                Ans.push_back(temp);
            }
        }

        return Ans;
    }
};