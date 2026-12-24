
vector<vector<string>>groupAnagrams(vector<string>&strs) {
    int n = strs.size();
    unordered_map<string,vector<string>>res;

    for(auto s : strs) {
        string sortKey = s;
        sort(sortKey.begin() , sortKey.end());
        res[sortKey].push(s);
    }

    vector<vector<string>>f;
    for(auto entry : res) {
       f.push_back(entry.second);
    }

    return f;

}
