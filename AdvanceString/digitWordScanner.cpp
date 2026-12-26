
string shiftSpelledigits(string text) {
    
    int n = text.size();
    string digits = "";
    unordered_map<char,string>mp = {{"zero",'0'},{"one",'1'},{"two",'2'},{"three",'3'},{"four",'4'},{"five",'5'},{"six",'6'},{"seven",'7'},{"eight",'8'},{"nine",'9'}};
    int i = 0;

    while(i < n) {
        bool is_found = false;
        for(int len = 3; len <= 5; len++) {
            if(i + len > n) continue;
            string part = text.substr(i,len);
            if(mp.count(part)) {
                digits += mp[part];
                i += len;
                is_found = true;
            }
        }
        if(!is_found) {
            i++;
        }
    }

    return digits;

}


