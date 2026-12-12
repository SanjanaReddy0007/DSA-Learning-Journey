
Node* deleteNodeLessThanX(Node* head , int x) {
    Node* cur = head;

    while(cur != nullptr) {
        Node* newNode = head;

        if(cur->data < x) {
            if(cur->prev != nullptr) {
                cur->prev->next = cur->next;
            } else {
                head = cur->next;
            }

            if(cur->next != nullptr) {
                cur->nex->prev = cur->prev;
            }

            delete cur;
        }

        cur = newNode;
    }

    return head;
}



