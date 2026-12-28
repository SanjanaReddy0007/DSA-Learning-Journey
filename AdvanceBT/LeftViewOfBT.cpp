
vector<int>LeftViewOfBt(Node* root) {
    queue<int>q;
    q.push(root);

    vector<int>ans;
    if(!root) return ans;

    while(!q.empty()) {
         Node* cur = root->data;
         int temp;      
 
       for(int i = 0; i < len; i++) {
            temp = cur->data;
            Node* cur = q.front();
            q.pop();
            
            if(cur->right) temp.push(cur->right);
            if(cur->left) temp.push(cur->left);
       }

       ans.push_back(temp);
    }

    return ans;

}


