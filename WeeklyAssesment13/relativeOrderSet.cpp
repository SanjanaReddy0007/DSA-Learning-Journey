
int relativeOrderSet(int arr1[] , int arr2[]) {
   
    vector<int>res;

    for(int num1:arr1) {
        for(int i = 0; i < arr2.size(); i++) {
            if(num == arr2[i]) {
               res.push_back(arr1[i]);
               arr1[i] = -1;
        }
    }

    sort(arr1.begin(),arr1.end());
    
    for(int num : arr1) {
        if(num > 0) {
            res.push_back(num);
        }
    }

    return res;
}

