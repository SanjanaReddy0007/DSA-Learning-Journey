

void mapParent(Node* node, Node* prent, unordered_map<Node,Node>&parentMap) {
     if(!node) return;
        parentMap[node] = parent;
        mapParent(node->left , node,parentMap);
        mapParent(node->right, node , parentMap);
}
 
vector<int>distanceFromX(Node* root, Node* target, int x) {
    unordered_map<Node*,Node*>parentMap;
    mapParent(root,nullptr,parentMap);

    queue<PAir<Node*,int>>q;
    q.push({target,0});
    unordered_set<Node*>visited;

    while(!q.empty()) {
        Node* node = q.front().first;
        int level = q.front().second;
        q.pop();

        if(level == x) {
            res.push_back(node->data);
            continue;
        }

        visisted.insert(node);
        for(Node* neighbour : {node->left,  node->right,parentMap[node]}) {
            if(neightbour && !visited.count(neighbour)) {
                q.push(neighbour,level + 1);
            }
        }
    }

    return ans;

}



