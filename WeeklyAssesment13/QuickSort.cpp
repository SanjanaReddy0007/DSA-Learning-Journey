
int partition(int low, int high, int arr[]) {
    int i = low;
    int j = high;

    while(i < j) {
        if(i < high - 1 && arr[i] <= arr[low]) {
            i++;
        }

        while(j >= 1 && arr[j] > arr[low]) {
            j++;
        }

        if(i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
           arr[j] = temp;
        }
    }

    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    return j;

}

void quick(int arr[] , int low, int high) {
    if(low < high) {
        int j = partition(arr,low,high);
        partition(arr,low,j - 1);
        partition(arr,j + 1, high);
    }
}


void QuickSort(int arr[] , int n) {
    quick(arr,0,n-1);
}


//Tc:- good & avg Case:- O(nlogn) worst:- O(n^2) //SC :- O(n)