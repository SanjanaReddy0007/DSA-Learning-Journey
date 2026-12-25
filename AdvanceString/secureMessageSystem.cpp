
string encode(vector<string>&data) {
    string encodee;

    for(string& s : data) {
        encode += to_string(s.size()) + "/:" + s;
    }

    return encode;
}

vector<string>decodingg(string packet) {
    
    vector<string>decode;
    int i = 0;

    while(i < packet.size()) {
        int delim = packet.find("/:" , i);
        int len = stoi(packet.substr(i , delim - i));
        int start = delim + 2;
        string str = packet.substr(start , len);
        decode.push_back(str);

        i = start + len;
    }

    return decode;

}

