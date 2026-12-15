
int sortWithMinSwaps(vector<int>&arr) {
    int n = arr.size();

    vector<int>sorted = arr;
    sort(sorted.begin() , sorted.end());
    unordered_map<int,int>pos;

    for(int i = 0; i < n; i++) {
        pos[sorted[i]] = i;
    }

    int i = 0;
    int swaps = 0;

    while(i < n) {
        if(pos[arr[i]] == i) {
            i++;
        } else {
            int correct = pos[arr[i]];
            swap(arr[i] , arr[correct]);
            swaps++;
        }
    }

    return swaps;
}


