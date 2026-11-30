
Node* insertAtTail(Node* head, int a) {
    Node* newNode = new Node(a);
   
    if(newNode == nullptr) return head;
    if(head == nullptr) {
        head = newNode;
        return head;
    }

    Node* cur = head;
    while(cur->next != nullptr) {
        cur = cur->next;
    }

    cur->next = newNode;
    return head;
}

