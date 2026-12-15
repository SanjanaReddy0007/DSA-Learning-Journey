
int solve(int arr[] , int low, int mid, int high) {
    int i = low;
    int j = high;
    int k = 0;
    int n = low - high + 1;
    int new_arr[n];

    while(i < mid && j < high) {
       if(arr[i] < arr[j]) {
           new_Arr[k] = arr[i];
           i++;
           k++;
       } else {
          new_Arr[k] = arr[j];
          j++;
          k++; 
       }
    }

    while(i < mid) {
            new_Arr[k] = arr[i];
            i++;
            k++;
    }

    while(j < high) {
        new_Arr[k] = arr[j];
        j++;
        k++;
    }

    for(int c = 0; c < n - 1; c++) {
        new_Arr[low + c] = new_Arr[c];
    }

}


int merge(int arr[] , int low, int high) {
    int mid = (low + high) / 2;
    merge(arr,low,mid);
    merge(arr,mid + 1, right);
    solve(arr,low,mid,high);
}

void mergeSort(int arr[] , int n) {
   mergee(arr, 0 , n);
}

