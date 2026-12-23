
int longestSubstringRepeatingChar(string s) {
    int n = s.size();
    unordered_map<char, int>m;
    int i = 0, j = 0;
    int maxi = 0;

    for(int j = 0; j < n; j++) {
        if(m.find([s[j]]) != m.end()) {
            i = m[s[j]] + 1;
        }
        m[s[j]] = j;
        maxi = max(maxi, j - i + 1);
    }

    return maxi;
}


