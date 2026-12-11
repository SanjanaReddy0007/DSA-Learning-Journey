
Node* insertionSortInLL(Node* head) {
    Node* cur = head;
    Node* dummy = new Node(0);

    while(cur != nullptr) {
        Node* nextNode = cur->next;
        Node* position = dummy;

        while(position != nullptr && position->next->data < cur ->data) {
            position = position->next;
        }

        cur->next = position->next;
        position->next = cur;
        cur->next = newNode;
    }

    return head;
}



