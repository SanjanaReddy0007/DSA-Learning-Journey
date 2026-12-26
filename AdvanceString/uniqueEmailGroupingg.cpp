
int groupEmails(vector<string>&emails) {
    
    unordered_set<string>st;

    int n = emails.size();
    for(string email : emails) {
        size_t pos = email.find('@');
        string local = email.substr(0,pos);
        string domain = email.substr(pos + 1);

        transform(domain.begin() , domain.end() , domain.begin(), ::tolower);
        transform(local.begin() , local.end() , local.begin() , ::tolower);    

        int plus = email.find('+');
        if(plus != string::npos) {
            local = local.substr(0,plus);
        }

        local.erase(remove(local.begin() , local.end() , '.') , local.end());
        st.insert(local + '@' + domain);
    }

    return st;

}

