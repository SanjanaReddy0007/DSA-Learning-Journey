
int windowRatedCompliance(vector<vector<int>>&nums,int window, int k) {
   
    int n = nums.size();
    unordered_map<int,int>m;

    for(auto&req : nums) {
        int user = req[0];
        int time = req[1];
        m[user].push_back(time);
    }

    for(auto&p : m) {
        auto& times = p.second;
        sort(times.begin() , times.end());
        deque<int>q;

        for(int x : times) {
            q.push_back(x);
            if(q.size() > k) {
                if(q.back() - q.front() <= window) {
                    q.pop_back();
                    n--;
                } else {
                    q.pop_front();
                }
            }
        }
    }

    return n;
}


