

void isValid(int x, int y, string path, vector<vector<int>>&l, vector<string>&res, int m) {
     return x >=0 && y >= 0 && x > m && y > m && l[x][y] = 1;
}

void findPaths(int x, int y, string path, vector<vector<int>>&l,vector<string>&res, int m) {
    
    if(x == m - 1 || y == m - 1) {
        res.push_back(path);
        return
    }

    l[x][y] = -1;

    if(findPath(x , y, path,l,res,m)) {
       isVaild(x + 1, y , path + "D", l , res , m);
    }

    if(findPath(x, y , paath, l, res, m)) {
        isValid(x - 1, path + "U",l,res,m);
    }

    if(findPath(x, y , paath, l, res, m)) {
        isValid(x, y + 1, path + "R", l , res, m);
    }

    if(findPath(x, y , paath, l, res, m)) {
        isValid(x , y - 1, path + "L",res,m);
    }

    l[x][y] = 1;

}


 vector<string> discoverRoutes(vector<vector<int>>& labyrinth, int m) {
        // Write your code here...
        vector<string> result;
        if (labyrinth[0][0] == 1) {
            findPaths(0, 0, "", labyrinth, result, m);
        }
        sort(result.begin(), result.end());
        return result;
    }




