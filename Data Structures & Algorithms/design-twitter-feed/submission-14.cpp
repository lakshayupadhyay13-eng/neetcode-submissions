class Twitter {
   private:
    unordered_map<int, vector<int>> followers;
    unordered_map<int, vector<int>> followees;
    unordered_map<int, vector<int>> tweets;
    unordered_map<int, int> timeToId;
    unordered_map<int, priority_queue<int>> feed;
    int time;

   public:
    Twitter() { time = 0; }

    void postTweet(int userId, int tweetId) {
        time--;
        timeToId[time] = tweetId;
        tweets[userId].push_back(time);

        if (followers.contains(userId)) {
            for (int i : followers[userId]) {
                feed[i].push(time);
                if (feed[i].size() > 10) feed[i].pop();
            }
        }
        feed[userId].push(time);
        if(feed[userId].size()>10)feed[userId].pop();
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<int> temp = feed[userId];
        vector<int> Ans;

        while (!temp.empty()) {
            Ans.push_back(timeToId[temp.top()]);
            temp.pop();
        }
        reverse(Ans.begin(), Ans.end());
        return Ans;
    }

    void follow(int followerId, int followeeId) {
        if(followerId==followeeId || find(followers[followeeId].begin(),followers[followeeId].end(),followerId)!=followers[followeeId].end())return;
        followers[followeeId].push_back(followerId);
        followees[followerId].push_back(followeeId);

        int i = tweets[followeeId].size() - 1;
        if(i==-1)return;

        if(feed[followerId].empty()){
            feed[followerId].push(tweets[followeeId][i]);
            i--;
        }

        while (i >= 0 &&
               (tweets[followeeId][i] < feed[followerId].top() || feed[followerId].size() < 10)) {
            feed[followerId].push(tweets[followeeId][i]);
            i--;
            if (feed[followerId].size() > 10) feed[followerId].pop();
        }
    }

    void unfollow(int followerId, int followeeId) {
        
        erase(followees[followerId], followeeId);
        erase(followers[followeeId], followerId);
        feed[followerId] = priority_queue<int>();
        
        int i = tweets[followerId].size() - 1;
        if(i>=0){
            feed[followerId].push(tweets[followerId][i]);
            i--;
        }
        while (i >= 0 &&
               (tweets[followerId][i] < feed[followerId].top() || feed[followerId].size() < 10)) {
            feed[followerId].push(tweets[followerId][i]);
            i--;
            if (feed[followerId].size() > 10) feed[followerId].pop();
        }


        for (int followee : followees[followerId]) {
            int i = tweets[followee].size() - 1;
            while (i >= 0 &&
                   (tweets[followee][i] < feed[followerId].top() || feed[followerId].size() < 10)) {
                feed[followerId].push(tweets[followee][i]);
                i--;
                if (feed[followerId].size() > 10) feed[followerId].pop();
            }
        }
    }
};
