
vector<int>BottomViewOfBt(Node* root) {
    map<int,int>m;
    queue<Pair<Node*,int>>q;
    
    q.push({root,0});

    while(!q.empty()) {
      auto x = q.front();
       Node* cur = x.first;
       int c = x.second;

       q.pop();
        m[c] = cur->data;
       if(cur->right) q.push({cur->right, col + 1});
       if(cur->left) q.push({cur->left,col - 1});
    }
    
    vector<int>ans;
    for(auto c : m) {
        ans.push_back(c.second);
    }

    return ans;

}



