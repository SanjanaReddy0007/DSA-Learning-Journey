
Node* nodeDivisibleByM(Node* head , int m) {
    Node* cur = head;
   
    while(cur != nullptr) {
         Node* newNode = cur->next;

        if(cur->data % m == 0) {
            if(cur->prev != nullptr) {
                cur->prev->next = cur->next;
            } else {
                head = cur->next;
            }

            if(cur->next != nullptr) {
                cur->next->prev = cur->prev;
            } 

            delete cur;
        }
        cur = newNode;
    }

    return head;

}

