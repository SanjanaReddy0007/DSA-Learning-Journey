

void mapParent(Node* root, int parent, unordered_map<Node*,Node*>m) {
    if(!root) return nullptr;
    m[root] = parent;
    mapParent(root->left, root, m);
    mapParent(root->right, root, m);
}

vector<int>distanceFormX(Node* root, int target, int x) {
     unordered_map<Node*,Node*>m;
     vector<int>res;
     unordered_set<Node*>st;
     queue<Pair<Node*,Node*>>q;
     q.push({root,nullptr});

     mapParent(root, nullptr, m);

     while(!q.empty()) {
        Node* node = q.front().first;
        int level = q.front().second;
        q.pop();

        if(x == level) {
            res.push_back(node->data);
            continue;
        }

        st.insert(node);
        for(auto it : {node->left, node->right,m[node]}) {
            if(it && st.find(it) == st.end()) {
                q.push({it, level + 1});
            }
        }
     }

     return res;

}

