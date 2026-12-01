
Node* insertion_at_head(Node* head, int a) {
    if(head == nullptr) {
        Node* temp = new Node(a);
        return temp;
    }

    Node* temp = new Node(a,head,nullptr);
    head->prev = temp;
    return temp;
}

