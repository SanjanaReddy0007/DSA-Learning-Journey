
void deletee(stack<int>&stk, int sizeOf, int cur) {
    if(cur == sizeOf / 2) {
        stk.pop();
        return;
    }
 
    int x = stk.top();
    stk.pop();
    cur += 1;
    deletee(s, sizeOf , cur);
    stk.push(x);
}

int deleteMiddleElement(stack<int>&s , int sizeOfStack) {
    deletee(s,sizeOf,0);
    return s;
}

//Tc :- O(n)
//sC:- O(n)
