
Node* findKthFromMiddle(Node* head, int k) {
        //write your code here...
        Node* slow = head, *fast = head;
        int steps = 0;
        
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            steps++;
        }
        
        slow = head;
        for(int i = 0; i < (steps - k); i++) {
            slow = slow->next;
        }
        
        return slow;
        
    }
    
