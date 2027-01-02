
void downHeapify(vector<int>& arr, int n) {
        int startIndex = (n / 2) - 1;
        for (int i = startIndex; i >= 0; i--) {
            int parent = i;
            int leftChild = 2 * parent + 1;
            int rightChild = (leftChild + 1 < n && arr[leftChild + 1] > arr[leftChild]) ? leftChild + 1 : leftChild;
    
            if (leftChild >= n) {
                rightChild = -1;
            }
    
            while (rightChild > 0 && arr[rightChild] > arr[parent]) {
                swap(arr[parent], arr[rightChild]);
                parent = rightChild;
                leftChild = 2 * parent + 1;
                rightChild = (leftChild + 1 < n && arr[leftChild + 1] > arr[leftChild]) ? leftChild + 1 : leftChild;
    
                if (leftChild >= n) {
                    rightChild = -1;
                }
            }
        }
    }
    
    void minToMaxHeap(vector<int>& arr) {
        int n = arr.size();
        downHeapify(arr, n);
    }


