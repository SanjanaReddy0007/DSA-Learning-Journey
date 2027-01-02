
void heapify(vector<int>&arr, int n, int i) {
    int maxi = i;
    int right = 2 * i + 2;
    int left = 2 * i + 1;

    if(left < n && arr[left] > arr[maxi]) {
        maxi = left;
    }

    if(right < n && arr[right] > arr[maxi]) {
        maxi = right;
    }

    if(maxi != i) {
        swap(arr[maxi] , arr[i]);
        heapify(arr, n , i);
    }
}

void convertMinHeapToMaxHeap(vector<int>&arr) {
    int n = arr.size();
    for(int i = n / 2; i >= 0; i--) {
        heapify(arr, n ,i);
    }
}

