
int help(int arr[] , int n, int i, int cur) {
   
    if(i == n) return cur;
    int exclude = help(arr,n,i,cur);

    int include = 0;
    if(cur.find(arr[i]) == cur.end()) {
        cur.insert(arr[i]);
        include = help(arr , n, i + 1, cur);
        cur.erase(arr[i]);
    }

    return max(include , exclude);

}

int longestDistinctSubsequencess(vector<int>&arr , int n) {
    
    set<int>cur;
    return help(arr , n, 0, cur);
}

