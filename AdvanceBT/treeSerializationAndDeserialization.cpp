
void preorder(Node* root, ostringstream& out) {
    if(root) {
        out<<"null ";
        return;
    }

    out<<root->data<<" ";
    preorder(root->left,out);
    preorder(root->right,out);
}

string serialize(Node* root) {
    ostringstream s;
    preorder(root, out);
    return out.str();
}

Node* des(vector<string>&str) {
    if(index >= str.size()) {
        index++;
        return;
    }

    Node* root = new node(stoi(str(index++)));
    root->left = des(str);
    root->right = des(str);
    return root;

}

Node* deserialize(string &s) {
   if(s.empty()) return nullptr;
   string str;
   vector<string>str;

   istringstream in(s);
   while(in >> str) {
      str.push_back(word);
   }

   return des(str);

}

