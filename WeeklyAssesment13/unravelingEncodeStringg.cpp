
string decodeString(string s) {
    int n = s.size();
    stack<char>stk;

    for(int i = 0; i < n; i++) {
        if(s[i] == ']') {
            string decode = "";
            while(!stk.empty() && s[i] != '[') {
                decode = stk.top() + decode;
            }
            stk.pop();

            int base = 1, k = 0;
            while(!stk.empty() && isidgit(stk.top())) {
                k = k + (stk.top() - '0') * base;
                base *= 10;
            }

            while(k--) {
                for(char ch : decode) {
                    stk.push(ch);
                }
            }
        } else {
            stk.push(s[i]);
        }
    }
     
    string res = "";
    while(!stk.empty()) {
       res = stk.top() + res;
       stk.pop();
    }

    return res;

}

