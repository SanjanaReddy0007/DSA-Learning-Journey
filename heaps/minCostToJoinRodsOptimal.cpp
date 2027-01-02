
int minCostToJoinTheRods(vector<int>&rods) {
     
    int n = rods.size();
    priority_queue<long long, vector<long long>, greater<long long>>pq;
    int total = 0;

    for(int i = 0; i < n; i++) {
        pq.push(rods[i]);
    }

    while(pq.size() > 1) {
        long long first = pq.top();
        pq.pop();

        long long second = pq.top();
        pq.pop();

        long long cost = first + second;
        total += cost;
        pq.push(cost);
    }

    return total;

}

