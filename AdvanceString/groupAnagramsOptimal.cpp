
 vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //Write your code here...
        unordered_map<string,vector<string>>mp;
        
        for(string s : strs) {
            vector<int>count(26,0);
            
            for(char c : s) {
                count[c - 'a']++;
            }

            string key = "";
            for(int freq : count) {
                key += "#" + to_string(freq);
            }
             mp[key].push_back(s);
        }

      vector<vector<string>>res;
      for(auto entry : mp) {
        res.push_back(entry.second);
      }   

      return res;

 }


