
int subarrayWithKDistinctCharacs(vector<int>&arr, int k)
 {
    int n = arr.size();
    int ans = 0;
    int i = 0, j = 0;

    while(j < n) {
        m[arr[j]]++;

        while(m.size() == k) {
           ans += (n - j);
           m[arr[i]]--;
           if(m[arr[i]] == 0) {
              m.erase(arr[i]);
              j++;
           }
            i++;
        }
        j++;
    }

    return ans;
 }

 
