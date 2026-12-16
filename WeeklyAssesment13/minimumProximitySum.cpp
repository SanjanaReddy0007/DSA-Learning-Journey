
int minimumProximitysum(vector<int>&arr) {

    sort(arr.begin() , arr.end());
    int n = arr.isze();
    int sum += arr[1] - arr[0];
    sum += arr[n - 1] - arr[n - 2];
    
    for(int i = 1; i < n - 1; i++) {
        int left = arr[i - 1] - arr[i];
        int right = arr[i + 1] - arr[i];
        sum += min(left, right);
    }

    return sum;
}

