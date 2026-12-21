
int largestRectangleArea(vecotr<int>&arr) {
   int n = arr.size();
   vector<int>nse(n) , pse(n);
   
   for(int i = n - 1; i >= 0; i--) {
     while(!stk.empty() && arr[stk.top()] >= arr[i]) {
        int x = arr[stk.top()];
        stk.pop();
     }
    nse[i] = stk.empty() ? n : stk.top();
    stk.push(i);   
  }

  while(!stk.empty()) stk.pop()l;
  for(int i = 0; i < n; i++) {
    while(!stk.empty() && arr[stk.top()] >= arr[i]) {
        int x = arr[stk.top()];
        stk.pop();
     }
     pse[i] = stk.empty() ? -1 : stk.top();
     stk.push(i);
  }

    int sum = 0;
   for(int i = 0; i < n; i++) {
      sum += max(ans , (nse[i] - pse[i] - 1) * arr[i]);
   }

   return sum;
   
}

