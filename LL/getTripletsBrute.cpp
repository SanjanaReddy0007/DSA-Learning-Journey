
Node* getTriplets(Node* head, int val) {
    Node* cur = head;
    int count = 0;
    
    while(cur != nullptr) {
        Node* next = cur->next;
        while(next != nullptr) {
            Node* afterNext = next->next;
            while(afterNext != nullptr) {
                int x = cur->data + next->data + afterNext->data;
                if(x == val) {
                    count++;
                }
                afterNext = afterNext->next;
            }
            next = next->next;
        }
        cur = cur->next;
    }

    return count;
}


