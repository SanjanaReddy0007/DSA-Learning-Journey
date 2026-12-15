
int minimalTrashcost(int arr[] , int n, int c) {

    sort(arr.rbegin() , arr.rend());
    int saved = 0;

    for(int x : arr) {
        
        int cur = x * (1 << saved);
        if(cur < c) {
            saved++;
        }
    }

    return n - saved;
}


