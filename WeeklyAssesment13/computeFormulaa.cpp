
int computeFormula(string formulaa) {
    
    int n = formulaa.size();
    stack<char>st;
    int res = 0, num = 0, sign = 1;

    for(char ch : formulaa) {
        if(isdigit(ch)) {
            num = num * 10 + (ch - '0');
        } else if(ch == '+') {
           res += sign*num;
           sign = 1;
           num = 0;
        } else if(ch == '-') {
            res += sign*num;
            sign = -1;
            num = 0;
        } else if(ch == '(') {
            st.push(res);
            st.push(sign);
            sign = 1;
            res = 0;
        } else if(ch == ')') {
            res += sign * num;
            num = 0;
            res *= st.top();
            st.pop();
            res *= st.top();
        }
    }

    res += sign * num;
    return res;

}



