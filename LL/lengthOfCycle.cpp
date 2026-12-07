
int lengthOfCycle(Node* head) {
    Node* slow = head;
    node* fast = head;

    while(fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
 
        if(slow == fast) {
            slow = slow->next;
            int count = 1;
            while(slow != fast) {
                slow = slow->next;
                count++;
            }
            return count;
        }
    }

    return 0;
}

