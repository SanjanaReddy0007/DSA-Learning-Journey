
Node* buildBST(int arr[] , int n) {
    Node* root = new Node(arr[0]);
    root->left = new Node(arr[1]);
    root->right = new Node(arr[1]);
    root->left->left = new Node(arr[2]);
    root->left->right = new Node(arr[3]);
    root->left->left->left = new Node(arr[4]);
    root->left->left->left->right = new Node(arr[5]);

    return root;
}

