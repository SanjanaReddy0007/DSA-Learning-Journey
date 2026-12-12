
Node* getTriplets(Node* head, int val) {
    
    int count = 0;
    Node* cur = head;

    while(cur != nullptr) {
        Node* left = head;
        Node* right = lastNode(head);

        while(left != right && left != nullptr && right != nullptr && left != right->next ) {
            int x = left->data + right->data + cur->data;

            if(x == val) {
                count++;
                left++;
                right--; 
            } else if(x > val) {
                right--;
            } else {
                left++;
            }
        }
        cur = cur->next;
    }

    return count;

}
