
 bool rotateString(string s, string target) {
     
    if(s.size() != target.size()) return false;
    int n = s.size();

    for(int i= 0 ; i < n; i++) {
        bool is_Equal = true;
        for(int  k = 0; k < n; k++) {
            if(s[(i + k) % n] != target) {
                is_Equal = false;
            }
        }

        if(is_Equal) return true;
    }

    return false;

 } 

