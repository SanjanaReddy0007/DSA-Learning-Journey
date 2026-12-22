
string consecutiveLetterBlockremoval(string s , int k) {
  
    int n = s.size();
    stack<pair<char,int>>stk;

    for(int i = 0; i < n; i++) {
       if(stk.top().first == s[i]) {
          stk.top().second++;
       } else {
          stk.push({s[i] , i});
       }

       if(stk.top().second == k) {
          stk.pop();
       }
    }

    string res = "";
    while(!stk.empty()) {
        int count = stk.top().second;
        while(count--) {
            res.push_back(stk.top().first);
        }
        stk.pop();
    }

    reverse(res.begin() , res.end());
    return res;
}



