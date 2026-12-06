
int countMost(vector<int>&arr, int k) {
    if(k < 0) return 0;
    int left = 0, ans = 0, sum = 0;

    for(int right = 0; right < n; right++) {
        sum += arr[right];
      
        if(sum > k) {
            sum[arr[left]]--;
            left++;
        }
      
        ans += (left - right + 1);
    }
   
    return ans;
}


int countSubarray(vector<int>&arr, int k) {
    return countMost(arr , k) - countMost(arr , k - 1);
}

 