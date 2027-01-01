
vector<int> timeTakenToCrossTurnstile(vector<int>& arrival, vector<int>& state) { 
    //Write Your Code Here...
    int n = arrival.size();
    int time = 0;
    queue<int>enterQ, exitQ;
    int prev = 1;
    vector<int>ans(n);

    for(int i = 0; i < n; i++) {
        if(state[i] == 0) {
           enterQ.push(i);
        } else {
           exitQ.push(i);
        }
    }

        while(!enterQ.empty() && !exitQ.empty()) {
            if(arrival[enterQ.front()] <= time && arrival[exitQ.front] <= time) {
               if(prev == 0) {
                  int index = enterQ.front(); enterQ.pop();
                  ans[index] = time;
               } else {
                  int index = exitQ.front(); exitQ.pop();
                  ans[index] = time;
               }
            } else if(enterQ.front() <= time && exitQ.front() > time) {
                int index = enterQ.front();
                enterQ.pop();
                ans[index] = time;
                prev = 0;
            } else if(enterQ.front() > time && exitQ.front() <= time) {
                int index = exitQ.front();
                exitQ.pop();
                ans[index] = time;
                prev = 1;
            } else{
                prev = 1;
            }
            index++;
        }
    
        while(!enterQ.empty()) {
            int index = enterQ.front();
            enterQ.pop();
            ans[index] = max(arrival[index] , time);
            time = max(arrival[index] , time) + 1;
        }

        while(!exitQ.empty()) {
            int index = exitQ.front();
            exitQ.pop();
            ans[index] = max(arrival[index] , time);
            time = max(arrival[index] , time) + 1;
        }

        return ans;

}

