
bool helper(int i, vector<int>&v, int sum, int n, int k) {
    
    if(i >= n) {
        return sum == k;
    }

    v.push_back(arr[i]);
    if(help(i , v , sum + arr[i] , n, k) ) return true;

    v.pop_back();
    if(help(i , v, sum , n, k)) return true;

    return false;

}

vector<int>PrintAllTheSubsequenceElementsWithSumToK(int arr[] ,int n, int k) {
    vector<int>v;
    subsequence(0,v,0,n,k);
    return v;
}

