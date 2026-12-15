
int thirdHighest(vector<int>&readings) {
    set<int>s(readings.rbegin() , readings.rend());

    if(s.size() < 3) return *s.rbegin();
    auto it = *s.rbegin();
    advance(it,2);
    return it*;

}

