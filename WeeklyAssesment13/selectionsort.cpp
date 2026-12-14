
int selectionSort(int arr[] , int n ) {
    int min_index;

    for(int i = 0; i < n; i++) {
        min_index = i;
        for(int j = i; j <= n - 1; j+=) {
           if(arr[i] < arr[min_index]) {
              min_index = j;
           }
        }

        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}


