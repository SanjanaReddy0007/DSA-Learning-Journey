
bool isPalindrome(string s) {
    int left = 0, right = s.size() - 1;
    while(left <= right) {
        if(s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }

    return true;

}

void backtrack(string s, int index, vector<vector<string>>&cur, vector<vector<string>>&res) {
     if(s.length() == index) {
        res.push_back(cur);
        break;
     }

     for(int i = index; i < s.size(); i++) {
        int substrr = s.substr(index , index - i);
        if(isPalindrome(substrr)) {
            cur.push_back(substr);
            backtrack(s , i, cur, res);
            cur.pop_back();
        }
     }

}

vector<vector<string>>PalindromeSPlitString(string s) {
    vector<vector<string>>cur;
    vector<vector<string>>res;
    backtrack(s,0,cur,res);
    return res;
}

