
Node* partitionList(Node* head, int x) {
        //Write your code here...
        Node* lessHead = new Node(0);
        Node* greateHead = new Node(0);
        Node* less = lessHead;
        Node* greater = greateHead;
        
        while(head != nullptr) {
            if(head->data < x) {
                less->next = head;
                less = less->next;
            } else {
                greater->next = head;
                 greater = greater->next;
            }
            head = head->next;
        }
        
        greater->next = nullptr;
        less->next = greateHead->next;
        
        return lessHead->next;
    }

    
