
int romanNumberToInteger(string num) {
    unordered_map<char,int>m;
    m['I'] = 1;
    m['X'] = 10;
    m['L'] = 50;
    m['C'] = 100;
    m['D'] = 500;
    m['M'] = 1000;
    m['V'] = 5;

    int ans = 0;
    int n = s.size();
    int prev = m[s[n - 1]];

    for(int i = n - 2; i >= 0; i--) {
        int cur = s[i];
        if(cur > prev) {
            ans += cur;
        } else {
            ans -= cur;
        }
        prev = ans;
    }

    return ans;
}


