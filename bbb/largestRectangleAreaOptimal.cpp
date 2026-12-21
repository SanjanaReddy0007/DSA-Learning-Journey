
int largestRectangleArea(vector<int>&arr) {
 
    int n = arr.size();
    int ans = -1;
    stack<int>stk;

    for(int i = 0; i < n; i++) {
        while(!stk.empty() && arr[stk.top()] >= arr[i]) {
            int x = arr[stk.top()];
            stk.pop();

        if(!stk.empty()) {
            ans = max(ans,  x * (i - stk.top() - 1));
        } else {
            ans = max(ans , x * i);
        }
      }
      stk.push(i);
    }

    while(!stk.empty()) {
        int x = arr[stk.top()];
        stk.pop();

        if(!stk.empty()) {
            ans = max(ans , x * (n - stk.top() - 1));
        } else {
            ans = max(ans , x * n);
        }
    }

    return ans;
}

