
Node* InsertionatTail(Node* head, int a,int k) {
    Node* newNode = new Node(a);
    
    if(head == nullptr) {
        return newNode;
    }

    Node* prev = head;
    Node* cur = head->next;

    while(cur != nullptr) {
        if(cur->data == k) {
            Node* newNode = new Node(a);
            prev->next = newNode;
            newNode->next = cur; 
            return head;
        }
       
        prev = cur;
        cur = cur->next;
    }

    return head;

}

