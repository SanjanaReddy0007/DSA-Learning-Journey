
int sindowSortFix(vector<int>&values, int window) {
    int n = values.size();

    for(int i = 0; i < n; i++) {
    vector<int>cur(sort(values.begin() + i ,values.begin() + i + window));
    vector<int>sorted = cur;
    sort(sorted.begin() , sorted.end());
 
    int left  = 0;
    while(left < window && cur[left] == sorted[left]) {
        left++;
    }

    int right = window - 1;
    while(right >= 0 && cur[right] == sorted[right]) {
        right--;
    }

     ans.push_back(left - right + 1);
    }
    
    return ans;

}

