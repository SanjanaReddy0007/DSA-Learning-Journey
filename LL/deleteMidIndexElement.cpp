
Node* deleteMiddleElement(Node* head) {

    if(head == nullptr || head->next->next == nullptr) {
        return head;
    }

    int length = 0;
    Node* temp = head;
    while(temp != nullptr) {
        length++;
        temp = temp->next;
    }

    int midd= (length / 2) - 1;
    temp = head;
    int count = 0;

    while(temp != nullptr) {
        if(count == midd) {
            Node* mid_node = temp->next;
            temp->next = temp->next->next;
            delete mid_node;
            break;
        }
        count++;
        temp = temp->next;
    }

    return head;
}

