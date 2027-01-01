
bool CanIrisWin(int level) {
    if(level == 1) return false;
    if(level == 2) return true;
   
    vector<int>grundy(level + 1);
    grundy[0] = 0, grundy[1] = 0, grundy[2] = 1;

    for(int i = 3; i <= level; i++) {
        grundy[i] = (grundy[i - 1] + 1) ^ (grundy[i - 2] + 1);
    }

    return grundy[level] != 0;

}

