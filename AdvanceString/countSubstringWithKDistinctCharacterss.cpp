
long long f(string s, int k) {
    int i = 0, j = 0;
    int ans = 0;
    vector<int>arr(26 , 0);
    int n = s.size();
    int count = 0;

    while(j < n) {
      if (arr[s[j] - 'a'] == 0) count += 1;
      arr[s[j] - 'a'] += 1;
      
      if(count == k) {
         ans += n  j;
         arr[s[i] - 'a'] -= 1;
         if(arr[s[i] - 'a'] == 0) count -= 1;
         i++;
      }
      j++;
    }

    return count;

}

long long countSubstringg(string s, int k) {
    return f(s , k) - f(s , k + 1);
}

