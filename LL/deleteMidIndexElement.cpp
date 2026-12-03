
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

    while(temp != nullptr) {
        if(midd == 0) {
            Node* mid_node = temp->next;
            temp->next = temp->next->next;
            delete mid_node;
            break;
        }
        midd--;
        temp = temp->next;
    }

    return head;
}

