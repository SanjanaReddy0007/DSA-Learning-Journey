
int sumOfMinSubarray(vector<int>&arr) {
   
    int n = arr.size();
    vector<int>nse(n);
    stack<int>stk;
    int m = int(1e8);

    for(int i = n - 1; i >= 0; i--) {
        while(!stk.empty() && arr[stk.top()] >= arr[i]) {
            stk.pop();
        }

        if(!stk.empty()) {
            nse[i] = stk.top();
        } else {
            nse[i] = n;
        }

        stk.push(i);
    }

    vector<int>pse(n);
    while(!stk.empty()) stk.pop();

    for(int i = 0; i < n; i++) {
        while(!stk.empty() && arr[stk.top()] > arr[i]) {
            stk.pop();
        }

        if(!stk.empty()) {
            pse[i] = stk.top();
        } else {
            pse[i] = -1;
        }

        stk.push(i);
    }

    int sum = 0;
    for(int i = 0; i < n; i++) {
        int num = (nse[i] - i) * (i - pse[i]);
        sum = (sum + num * arr[i] ) % m;
    }

    return sum;

}

