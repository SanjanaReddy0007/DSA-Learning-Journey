
Node* insertatHead(Node* head, int a) {
    Node* newNode = head;
    if(newNode == nullptr) {
        return head;
    }

    if(head == nullptr) {
        newNode = head;
        return head;
    }

    newNode->next = head;
    head = newNode;
    return head;
}

