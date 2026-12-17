
int backtrack(int start, vector<int>&v, int target, vector<vector<int>>&ans, int arr[]) {

    if(target < 0) return;
    if(target == 0) {
        ans.push_back(v);
        return;
    }

    for(int i = start; i < n; i++) {
        if(i > start || arr[i] == arr[i + 1]) continue;

        v.push_back(arr[i]);
        backtrack(start , v, target - arr[i], ans, arr);
        v.pop_back();
    }

}

vector<vector<int>>combinationSumToTarget(int n, int arr[], int target) {
    vector<int>v;
    vector<vector<int>>ans;
    backtrack(0,v,n,target,ans,arr);
    return ans;
}

