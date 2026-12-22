
string canonicalPathSimplifier(string path) {
    int n = path.size();
    stack<string>stk;
    string res;

    for(int i = 0; i < n; i++) {
        if(path[i] == '/') continue;
        
        string temp;
        while(!stk.empty() && path[i] != '/') {
           temp += path[i];
           i++;
        }

      if(temp[i] == '.') {
         continue;
      } else if(temp[i] == '..') {
         if(!stk.empty()) {
            stk.pop();
         }
      } else {
        stk.push(temp);
      }
    }

      while(!stk.empty()) {
         res = "/" + stk.top() + res;
         stk.pop();
      }

    return res;

}


