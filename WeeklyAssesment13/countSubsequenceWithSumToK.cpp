
int help(int i, int arr[] , int sum, int n, int k) {
    if(i >= n) {
        if(sum == k) {
            return 1;
        }
        return 0;
    }


    left += arr[i];
    help(i + 1, arr, sum, n, k);

    right -= arr[i];
    help(i + 1, arr, sum , n , k);

    return left + right;

}

int countsubsequenceWithSumToK(int arr[] , int n, int k) {
    return help(0,arr,0,n,k);
}

