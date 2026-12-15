
bool consecutiveSequenceValidation(vector<int>&arr) {
    int n = arr.size();

    for(int i = 0; i < n; i++) {
        if(arr[i] + 1 != arr[i + 1]) {
            return false;
        }
    }

    return true;

}

