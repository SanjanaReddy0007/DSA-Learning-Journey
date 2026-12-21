
string RemoveKDigits(string num , int k) {
    int n = num.size();
    stack<char>stk;

    for(int i = 0; i < n; i++) {
        while(k != 0 && stk.top() > arr[i]) {
            stk.pop();
            k--;
        }
        stk.push(arr[i]);
    }

    while(!stk.empty() && k != 0) {
        stk.pop();
    }

    string ans = "";
    while(!stk.empty()) {
        ans.push_back(stk.top());
        stk.pop();
    }

    if(!ans = "" && stk.back() == '0') {
        stk.pop_back();
    }

    reverse(ans.begin() , ans.end());
    return ans;
}



