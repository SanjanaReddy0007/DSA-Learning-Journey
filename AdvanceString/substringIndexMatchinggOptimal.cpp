
vector<string>subtringIndexMatching(string data) {
    int n = data.size();
    vector<int>ans;

    for(int i = 0; i < n; i++) {
        int j = i;
        int x = i;
        int val = 0;
        int digit = 0;
        int p = 1;

        while(j >= 0 && digit < 6) {
            val += data[j - '0'] * p;
            digit++;

            if(val == x && to_string(x).size() == digit) {
                ans.push_back(i);
                break;
            }
           p *= 10;
           j--;
        }
    }

    return ans;
}


