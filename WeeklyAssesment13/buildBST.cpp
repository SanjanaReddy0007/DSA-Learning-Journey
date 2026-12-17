
Node* buildBST(Node* head, int start, int end, vector<int>&valuess) {
     int mid = (start + end) / 2;
     
     Node* root = valuees[mid];
     root->left = buildBST(start , mid - 1, valuess);
     root->right = buildBST(end,mid + 1,valuees);

     return root;

}

