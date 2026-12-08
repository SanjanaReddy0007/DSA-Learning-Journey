
Node* twistedSum(Node* head) {
    Node* slow = head, Node* fast = head;

    while(fast->next != nullptr && fast != nullptr) {
        slow = slow->next;
        fast = fast->next;
    }

    Node* cur = slow;
    Node* prev = null;

    while(cur != nullptr) {
        Node* newNode = cur->next;
        cur->next = prev;
        prev = cur;
        cur = newNode;
    }

    Node* first = cur;
    Node* second = prev;
    int maxSum = 0;

    while(second != null) {
        int twistedSum = first->data + second->data;
         maxSum = max(maxSum, twistedSum);
        first = first->next;
        second = second->next;
    }

    return maxsum;

}

