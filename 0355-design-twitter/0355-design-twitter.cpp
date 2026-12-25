class Twitter {
    int time = 0;
    vector<unordered_set<int>> follows;
    vector<vector<pair<int, int>>> posts;

public:
    Twitter() {
        follows.reserve(501);
        posts.reserve(501);
        for (int i = 0; i < 501; i++) {
            follows.push_back({});
            posts.push_back({});
        }
    }
    
    void postTweet(int userId, int tweetId) {
        time++;
        posts[userId].push_back({time, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>> pq;
        int size = posts[userId].size();
        int maxi = max(0, size - 10);
        for (int i = posts[userId].size() - 1; i >= maxi; i--) {
            pq.push(posts[userId][i]);
        }

        for (int user : follows[userId]) {
            size = posts[user].size();
            maxi = max(0, size - 10);

            for (int j = posts[user].size() - 1; j >= maxi; j--) {
                pq.push(posts[user][j]);
            }
        }

        size = min(10, (int)pq.size());
        vector<int> ans(size);
        for (int i = 0; i < size; i++) {
            ans[i] = pq.top().second;
            pq.pop();
        }

        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */