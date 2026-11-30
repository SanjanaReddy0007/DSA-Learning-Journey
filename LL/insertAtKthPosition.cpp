
Node* insertAtKthPosition(Node* head, int k, int head) {
   
    Node* newNode = new Node(data);
    
    if(k == 0) {
        newNode->next = head;
        return head;
    }

    Node* cur = head;
    while(cur->next  != nullptr && index < k - 1 ) {
        cur = cur->next;
        index++;
    }

    if(cur->next == nullptr) {
        return head;
    }

    newNode->next = cur->next;
    cur->next = newNode->next;

    return head;

}

