
long long accumulateWindowModeSUM(vector<int>&arr , int k) {
    int n = arr.size();
    
    long long ans = 0;
    for(int i = 0; i+ k < n; i++) {
       unordered_map<int,int>f;
       for(int j = i; j < i + k; j++) {
          freq[arr[j]]++;
       }

       int bestVal = 0, bestFreq = 0;
       for(auto& it : freq) {
          int val = it.first;
          int freqq = it.second;

       if(cnt > freqq ||(cnt == freq && val < bestVal)) {
          bestFreq = cnt;
          bestVal = val;
       }
    }

    ans += 1LL*bestFreq*bestVal;
 
 }

    return ans;

}

