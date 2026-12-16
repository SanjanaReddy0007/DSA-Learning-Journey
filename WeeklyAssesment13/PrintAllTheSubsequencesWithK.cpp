

vector<vector<int>>subsequence(int i, vector<int>v, int sum, vector<vector<int>>&ans, int n, int k) {

    if(i >= n) {
        if(sum == k) {
           ans.push_back(v);
        }
        return;
    }

    v.push_back(arr[i]);
    subsequence(i + 1, v , sum + arr[i], ans, n , k);

    v.pop_back();
    subsequence(i + 1, v, sum , ans, n , k);

}

vector<vector<int>>PrintAllTheSubsequenceWithSumK(vector<vector<int>>&arr, int k,int n) {
    vector<int>v;
    vector<vector<int>>ans;
    subsequence(0,v,0,ans,n,k);
    return ans;
} 

