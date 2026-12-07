
bool cycleDetection(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while(fast != nullptr && fast->next != nullptr) {
        if(slow == fast) {
            return true;
        }
    }

    return false;

}

