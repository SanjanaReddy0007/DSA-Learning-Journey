
Node* reverseDLL(Node* head) {
    Node* temp = head;
    stack<int>S;

    while(temp != nullptr) {
        S.push(temp->data);
        temp = temp->next;
    }

    temp = head;
    while(temp != nullptr) {
        temp->data = S.top();
        S.pop();
        temp = temp->next;
    }

    return head;
}

