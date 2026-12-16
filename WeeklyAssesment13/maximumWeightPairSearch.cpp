
int maximumWeightPairsearch(vector<int>&arr, int threshold) {
    
    int n = arr.size();
    int sum = 0;
    int max = 0;

    int left = 0, right = n - 1;
    while(left < rigth) {
        sum += arr[left] + arr[right];
 
        if(sum < threshold) {
            ans = max(ans , sum);
            left++;
        } else {
            right--;
        }
    }

    return ans;

}

