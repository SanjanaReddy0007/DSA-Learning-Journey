
Node* insertionAtTail(Node* head, int a) {
    Node* newNode = new Node(a);

    if(head == nullptr) {
        return newNode;
    }

    Node* cur = head;
    while(cur->next != nullptr) {
        cur = cur->next;
    }

    cur->next = newNode;
    newNode->prev = cur;

    return head;
}

