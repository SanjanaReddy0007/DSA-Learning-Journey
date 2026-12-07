
Node* intersectionOfTwoLL(Node* head1, Node* head2) {
    int temp1 = head1 , temp2 = head2;
    int m = 0, n = 0;

    while(temp1 != nullptr) {
        m = m + 1;
        temp1 = temp1->next;
    }

    while(temp2 != nullptr) {
        n = n + 1;
        temp2 = temp2->next;
    }

    int diff = abs(m - n);
    temp1 = head1;
    temp2 = head2;

    while(m < n) {
        while(diff != 0) {
            temp2 = temp2->next;
            diff -= 1;
        }
    }

    while(m > n) {
        while(diff != 0) {
            temp1 = temp1->next;
            diff -= 1;
        }
    }

    while(temp1 != nullptr) {
        if(temp1 == temp2) {
            return temp1;
        }
        temp1 = temp1 -> next;
        temp2 = temp2->next;
    }

    return 0;

}

