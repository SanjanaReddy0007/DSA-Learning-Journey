
bool isLeaf(Node* root) {
    if(!root->left && !root->right) {
        return true;
    }
    return false;
}

void leftnode(Node* root, vector<int>&ans) {
    Node* cur = root->left;

    while(cur) {
        if(!isLeaf(cur)) {
            ans.push_back(cur->data);
        }
        if(cur->left) {
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
}

void leafnode(Node* root, vector<int>&ans) {
    if(!root) return;
    if(isLeaf(root)) ans.push_back(root->data);
    leafnode(root->left, ans);
    leafnode(root->right, ans);
}

void rightnode(Node* root, vector<int>&ans) {
    Node* cur = root->right;
    vector<int>temp;

    while(cur) {
        if(!isLeaf(cur->right)) {
           temp.push_back(cur->right);        
        }

        if(cur->right) {
           cur = cur->right;
        } else {
            cur = cur->left;
        }
    }
        int len = temp.size();
        for(int i = len - 1; i >= 0; i--) {
           ans.push_back(temp[i]);
         }
  }


vector<int>boundaryTraversal(Node* root) {
    vector<int>ans;
    if(!root) return ans;

    if(!isLeaf(root)) ans.push_back(root->data);
    leftnode(root,ans);
    leafnode(root,ans);
    rightnode(root,ans);

    return ans;
}

