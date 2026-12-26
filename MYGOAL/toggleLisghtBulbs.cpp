
vector<int>toggleButtons(vector<int>&bulbs) {
    int n = bulbs.size();
    vector<int>ans;
    int cnt = 1;

    for(int i = 0; i < n; i++) {
        if(bulbs[i] == bulbs[i + 1]) {
           cnt++;
        } else {
            if(cnt & 1) {
                ans.push_back(bulbs[i]);
            }
            cnt = 1;
        }
    }

    if(cnt & 1) {
        ans.push_back(bulbs[n - 1]);
    }

    return ans;
}

