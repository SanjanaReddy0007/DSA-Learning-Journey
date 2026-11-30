
Node* insertBeforeXPosition(Node* head, int x, int data) {
    
    if(head->data == x) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
        return head;
    }

    int prev = head;
    int cur = head->next;

    while(cur != nullptr) {
        if(cur->data == x) {
            Node* newNode = new Node(data);
            prev->next = newNode;
            newNode->next = cur;
        }
        prev = cur;
        cur = cur->next;
    }

    return head;

}

