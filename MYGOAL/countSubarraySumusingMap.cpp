
int countSubarraySum(vector<int>&arr, int k) {
    int n = arr.size();

    unordered_map<int,int>m;
    int sum = 0, ans = 0;

    for(int num : arr) {
        sum += num;

        if(m.find(sum - k) != m.end()) {
            ans += m[sum - k]; 
        } else {
            m[sum]++;
        }
    }

    return ans;
}


