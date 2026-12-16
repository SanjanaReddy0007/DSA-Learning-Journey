

vector<string> reorderParticipants(vector<string>& participants, vector<int>& scores) {
        
    int n = participants.size();
    unordered_map<int , string>mp;

    for(int i = 0; i < n; i++) {
        mp[scores[i]] = participants[i];
    }

    sort(scores.rbegin() , scores.rend());
    for(int i = 0; i < n; i++) {
        participants[i] = mp[scores[i]];
    }

     return participants;

}


