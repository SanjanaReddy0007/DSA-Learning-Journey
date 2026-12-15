
int contestauthor(int arr[] , int k, int n) {

    sort(arr.begin() , arr.end());
    int ans = 1;
    int cnt = 1;

    for(int i = 1; i < n; i++) {
        if(arr[i] - arr[i - 1] > k) {
            cnt = 1; 
        } else {
            cnt++;
            ans = max(ans , cnt);
        }
    }

    return n - ans;

}

