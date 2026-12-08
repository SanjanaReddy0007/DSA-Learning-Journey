
Node* doubleValueInSLL(Node* head) {
    Node* cur = head;
    Node* prev = NULL;

    while(cur != NULL) {
        int doubleVal = cur->data * 2;

        if(doubleVal < 10) {
            cur->data = doubleVal;
        } else {
            cur->data = doubleval % 10;
            int carry = doubleVal / 10;

            if(prev != null) {
                prev->data += carry;
            } else {
                Node* newNode = new Node(carry);
                newNode->next = head;
                head = newNode;
                prev = newNode;
            }
        }
          prev = cur;
          cur = cur->next;
    }

    return head;

}

