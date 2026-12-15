
int sortByFreq(vector<int>&species) {
    unordered_map<int,int>freq;
    
    for(int x : species) {
        freq[x]++;
    }

    sort(freq.begin(), freq.end(),[](int a, int b) {
        if(freq[a] == freq[b]) return a < b;
        return freq[a] < freq[b];
    });

    return species;

}

