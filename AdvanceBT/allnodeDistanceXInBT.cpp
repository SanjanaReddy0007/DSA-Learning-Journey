

void mapParent(Node* root, int parent, unordered_map<Node*,Node*>m) {
    m[root] = parnet;
    mapParent(root->left, parent, m);
    mapParent(root->right, parent,m);
}

vector<int>distanceFormX(Node* root, int target, int x) {
    unordered_set<Node*>visited;
    unordered_map<Node*,Node*>map;
    mapParent(root, target, map);

    queue<pair<Node*,int>>q;
    q.push({target,0});
    vector<int>res;

    while(!q.empty()) {
        Node* first = q.front().first;
        int sec = q.front().second;
        q.pop();

        if(sec == x) {
            res.push_back(root->data);
           return; 
        }

        visited.insert(first);for(Node* g:{first->left,first->right, map[first]}) {
            if(g && !visited.count(g)) {
               q.push({g, level + 1});
            }
        }
    }

    return res;

}

