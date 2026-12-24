
void calcLPS(string pattern , vector<int>&lps) {
    int n = pattern.size();
    int i = 0, j = 1;

    while(j < n) {
        if(pattern[i] == pattern[j]) {
            lps[j] = i + 1;
            i++;
            j++;
        } else {
            if(i == 0) {
                lps[j] = 0;
                j++;
            } else {
                i = lps[i - 1];
            }
        }
    }

}

int Match(string text, string pattern) {
    int m = text.size();
    int n = pattern.size();

    vector<int>lps(n,0);
    calcLPS(pattern , lps);
    int i = 0 , j = 0;

    while(i < m) {
        if(text[i] == pattern[j]) {
            i++;
            j++;
        } else {
            if(j != 0) {
                j = lps[j - 1]; 
            } else {
                i++;
            }
        }

        if(j == n) return j - i;
    }

    return -1;

}

bool rotate(string s, int target) {
    if(s.size() != target.size()) return false;
    int doubled = s + s;
    return Match(doubled,  target);
}



