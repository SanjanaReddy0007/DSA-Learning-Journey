
long long f(string s, int k) {
    int i = 0, j = 0;
    unordered_map<int,int>m;
    int ans = 0;

    while(j < n) {
       m[s[j]] += 1;
       while(m.size() == k) {
          m[s[i]] -= 1;
          if(m[s[i]] == 0) {
            m.erase(s[i]);
          }
          i++;
       }
       j++;
    }


    return ans;

}

long long substr(string s, int k) {
    return f(s , k) - f(s, k + 1);
}

