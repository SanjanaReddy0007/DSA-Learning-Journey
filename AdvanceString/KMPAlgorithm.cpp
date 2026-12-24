
void calcLPs(string pattern , vector<int>&lps) {
    lps[0] = 0;
    int i = 0, j = 1;
    int n = pattern.size();

    while(j < n) {
        if(pattern[i] == pattern[j] ) {
            lps[j] = i + 1;
            i++;
            j--;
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

int patternMatch(string text, string pattern) {
    int m = text.size();
    int n = pattern.size();
    vector<int>lps(n,0);

    calcLPS(pattern , lps);
    int i = 0, j = 0;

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

