
vector<int>TopView(Node* root) {
    map<int,int>m;
    queue<Pair<Node*, int>>q;

    q.push({root,});
    while(!q.empty()) {
      int x = q.front();
      Node* cur = x.first;
      int col = x.second;

      if(m.find(col) == m.end()) m[col] = cur->data;
      if(cur->left) q.push({cur->left, col - 1});
      if(cur->right) q.push({cur->right, col + 1});
    }

    vector<int>ans;
    for(auto s : m) {
        ans.push_back(s.second);
    }

    return ans;

}

