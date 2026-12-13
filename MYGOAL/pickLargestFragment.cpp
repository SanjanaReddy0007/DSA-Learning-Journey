
string pickLargestFormat(string s, int groupCount) {
    int n = s.length();
     
    if(groupCount == 1) return s;
    int maxLen = n - groupCount + 1;
    string best = "";

    for(int i = 0; i < n; i++) {
        int len = min(maxLen , n - i);
        string candidte = s.substr(i , len);
        if(candidate > best) best = candidate;
    } 

    return best;
}



