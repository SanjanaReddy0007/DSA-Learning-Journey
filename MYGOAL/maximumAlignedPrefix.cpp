
int maximumalignedPrefix(string type, string ref) {
    int i = 0, j = 0;
    bool removed = false;

    while(i < type.size() && j < ref.size()) {
        if(type[i] == ref[j]) {
            i++;
            j++;
        } else if(!removed) {
            removed = true;
            i++;
        } else {
            break;
        }
    }

    return j;
}


