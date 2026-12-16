

vector<int>subsequencess(int i, vector<int>&v, vector<vector<int>>&ans, int n) {
    if(i == n) {
        ans.push_back(i);
        return;
    }

    v.push_back(arr[i]);
    subsequence(i + 1, v,ans,n);

    v.pop_back();
    subsequence(i + 1, v , ans, n);

}

vector<vector<int>>pritAllthesubsequences(int arr[] , int n) {
    vector<int>v;
    vector<vector<int>>ans;
    subsequences(0,v,arr,n,ans);
    return ans;
}

