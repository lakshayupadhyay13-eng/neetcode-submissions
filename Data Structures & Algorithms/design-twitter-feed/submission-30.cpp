class Twitter {
private:
    int time;
    unordered_map<int,unordered_set<int>>FollowMap;
    unordered_map<int,vector<pair<int,int>>>TweetMap;

    void push(vector<vector<int>>& H, vector<int> K){
        H.push_back(K);
        int index=H.size()-1;
        while(index > 0 && H[(index-1)/2][0]<H[index][0]){
            vector<int> temp=H[index];
            H[index]=H[(index-1)/2];
            H[(index-1)/2]=temp;
            index=(index-1)/2;
        }
    }

    vector<int> pop(vector<vector<int>>& H){
        vector<int>Res=H[0];
        H[0]=H.back();
        H.pop_back();
        int i=0;
        int j=2*i+1;
        if(j+1<H.size() && H[j+1][0]>H[j][0])j=j+1;
        while(j<H.size() && H[j][0]>H[i][0]){
            vector<int> temp=H[i];
            H[i]=H[j];
            H[j]=temp;
            i=j;
            j=2*i+1;
            if(j+1<H.size() && H[j+1][0]>H[j][0])j=j+1;
        }
        return Res;
    }

public:
    Twitter(){
        time=0;
    }

    void postTweet(int userId, int tweetId){
        time++;
        TweetMap[userId].push_back({time,tweetId});
        if(TweetMap[userId].size()>10)TweetMap[userId].erase(TweetMap[userId].begin());
    }

    vector<int> getNewsFeed(int userId){
        FollowMap[userId].insert(userId);
        vector<vector<int>>H;
        vector<int>Ans;
        for(int followee: FollowMap[userId]){
            if(TweetMap.find(followee)==TweetMap.end())continue;
            int index=TweetMap[followee].size()-1;
            vector<int>temp={TweetMap[followee][index].first,TweetMap[followee][index].second,followee,index-1};
            push(H,temp);
        }

        while(Ans.size()<10 && !H.empty()){
            vector<int>temp=pop(H);
            Ans.push_back(temp[1]);

            int followee=temp[2];
            int index=temp[3];
            if(index>=0){
                vector<int>data={TweetMap[followee][index].first,TweetMap[followee][index].second,followee,index-1};
                push(H,data);
            }
        }
        return Ans;
    }

    void follow(int followerId, int followeeId){
        FollowMap[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId){
        if(FollowMap[followerId].find(followeeId)!=FollowMap[followerId].end())FollowMap[followerId].erase(followeeId);
    }
};
