
int partialSortWithKSwaps(int arr[] , int k) {
    
    int n = arr.size();
    int min_index = 0;

    for(int i = 0; i < k; i++) {
        min_index = i;
        for(int j = i; j < n; j++) {
           if(arr[j] < arr[min_index]) {
              min_index = j;
           }
        }

        swap(arr[j] , arr[min_index]);
    }
}


