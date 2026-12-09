
   Node* findMiddle(Node* head) {
        Node* slow = head;
        Node* fast = head->next;
        while(fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        return slow;
    }
    
    Node* mergedTwoLists(Node* l1, Node* l2) {
        Node dummy(0);
        Node* current = &dummy;
        while(l1 && l2) {
            if(l1->data < l2->data) {
                current->next = l1;
                l1 = l1->next;
            } else {
                current->next = l2;
                l2 = l2->next;
            }
            current =current->next;
        }
        current->next = (l1) ? l1 : l2;
        return dummy.next;
    }
    
    
    Node* sortList(Node* head) {
        //Write your code here...
        if(!head || !head->next) return head;
        Node* mid = findMiddle(head);
        Node* right = mid->next;
        mid->next = nullptr;
        Node* leftSorted = sortList(head);
        Node* rightSorted = sortList(right);
        return mergedTwoLists(leftSorted , rightSorted);
    }


    
