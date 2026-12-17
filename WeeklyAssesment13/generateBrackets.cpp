
string backtrack(int open, int close, int m, vector<string>&res, string cur) {

    if(cur == 2*m) {
        res.push_back(cur);
        return;
    }

    if(open < m) {
        cur.push_back('[');
        backtrack(open + 1, close, m , res,cur);
        cur.pop_back();
    }

    if(close < open) {
        cur.push_back(']');
        backtrack(open , close + 1, m , res , cur);
        cur.pop_back();
    }

    

}

string generateBrackets(int m) {
    string cur = "";
    vector<string>res;
    backtrack(0,0,m,res,cur);
    return res;
}

