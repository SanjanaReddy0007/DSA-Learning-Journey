
vector<pair<int,int>>getPairs(Node* head, int val) {
    
    Node* left = head;
    Node* right;
    vector<pir<int,int>>ans;

    while(left) {
        right = left->next;
        while(right) {
            int x = left->data + right->data;
            if(x == val) {
               ans.push_back({left->data , right->data});
            }
            right = right->next;
            if(x > val) break;
        }
        left = left->next;
    }

    return ans;
}

