
bool maxHeap(vector<int>&arr) {
    int n = arr.size();
    for(int i = 0; i <= n / 2 - 1; i++) {
        int left = 2 * i + 1;
        if(i < n && arr[left] > arr[i]) return false;

        int right = 2 * i + 2;
        if(i < n && arr[right] > arr[i]) return false;
    }

    return true;

}

