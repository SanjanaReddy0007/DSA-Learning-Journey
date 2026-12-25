
int minAdditionToMakePArenthesisValid(string s) {
    int n = s.size();
    int ccount = 0, ans = 0;

    for(char ch : s) {
        if(ch == '(') {
            count++;
        } else if(count == 0) {
            ans++;
        } else {
            count--;
        }
    }

    ans += count;
    return ans;
} 


