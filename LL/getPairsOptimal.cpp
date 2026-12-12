
vector<apir<int,int>>getPairs(Node* head, int val) {

    Node* left = head;
    Node* right = head;
    vector<pair<int,int>>ans;

    while(right->next) {
        right = right->next;
    }

    while(left->data < right->data) {
        int x = left->data + right->data;
        if(x == val) {
            ans.push_back({left->data , right->data});
            left = left->next;
            right = right->prev;
        } else if(x < val) {
           left = left->next;
        } else {
            right = right->prev;
        }
    }

    return ans;
}

//TC :- O(N)
//Sc:- O(1)
