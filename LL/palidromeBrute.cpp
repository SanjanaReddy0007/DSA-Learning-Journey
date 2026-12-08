
Node* palindrome(Node* head) {
    Node* temp = head;

    stack<int>s;

    while(temp != nullptr) {
        s.push(temp->data);
        temp = temp->next;
    }

    temp = head;
    while(temp != nullptr) {
        if(s.top() != temp->data) {
            return false;
        }
        temp = temp->next;
        s.pop();
    }

}

