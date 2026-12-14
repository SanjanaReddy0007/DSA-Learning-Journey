
int insertionsort(int arr[] , int n) {
    for(int i = 0; i < n; i++) {
        int j = i;
        while(j >= 1 && arr[j] < arr[j - 1] ) {
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;
            j--;
        }
     }
}

