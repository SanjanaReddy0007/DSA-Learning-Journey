
int longestsubstring(string s) {
    int i = 0, j = 0;
    int n = s.size();
    int maxi = 0;
    unordered_map<char,int>m;
   
    while(j < n) {
        if(m[s[j]] == 0) {
            m[s[j]]++;
            maxi = max(maxi , j - i + 1);
            j++;
        } else {
            m[s[i]]--;
            i++;
        }
    }

    return maxi;

}


