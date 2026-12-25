
int beauty(vector<int>&arr) {
    int n = arr.size();
    int mini = INT_MAX;
    int maxi = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] != 0) {
            mini = min(arr[i] , mini);
            maxi = max(maxi , arr[i]);
        }
    }

    return maxi - mini;

}

string beautyString(string s) {
    int n = s.size();
    int ans = 0;
    for(int i = 0 ; i < n; i++) {
        vector<int>arr(26,0);
        for(int j = 0; j < n; j++) {
            arr[s[j] - 'a']++;
            ans += beauty(arr);
        }
    }
    return ans;
}
