
string longestHappyPrefix(stirng s) {
    int n = s.size();
    int i = 0, j = 0;

    while(j < n) {
        if(s[i] == s[j]) {
            lps[j] = i + 1;
            i++;
            j++;
        } else {
            if(i == 0) {
                lps[i] = 0;
                j++;
            } else {
                i = lps[i - 1];
            }
        }
    }

    return s.substr(0 , lps[n - 1]);
}


