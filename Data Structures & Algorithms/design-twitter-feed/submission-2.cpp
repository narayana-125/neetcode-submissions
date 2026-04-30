class Twitter {
public:
    unordered_map<int,unordered_set<int>>userToFollowing;
    unordered_map<int,vector<pair<int,int>>>userToPosts;
    int time = 0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        userToPosts[userId].push_back({time++,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int>res;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;

        for(auto&post:userToPosts[userId]){
            pq.push(post);
            if(pq.size()>10){
                pq.pop();
            }
        }

        for(auto&u:userToFollowing[userId]){
            if(u==userId)continue;
            for(auto&post:userToPosts[u]){
                pq.push(post);
                if(pq.size()>10){
                    pq.pop();
                }
            }
        }

        while(!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
    
    void follow(int followerId, int followeeId) {
        userToFollowing[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        userToFollowing[followerId].erase(followeeId);
    }
};
