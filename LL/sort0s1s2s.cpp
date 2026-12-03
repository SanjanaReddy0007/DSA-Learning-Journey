
node* SOrtLL(Node* head) {
    if(head == nullptr || head->next == nullptr) {
        return head;
    }

     Node* temp = head;
    int count_0 = 0, count_1 = 0, count_2 = 0;
    
    while(temp != nullptr) {
        if(temp->data == 0) {
            count_0++;
        } else if(temp->data == 1) {
            count_1++;
        } else if(temp->data == 2) {
            count_2++;
        }
        temp = temp->next;
    }

    temp = head;
    while(count_0--) {
        temp->data = 0;
        temp = temp->next;
    } 

    while(count_1--) {
        temp->data = 1;
        temp = temp->next;
    }

    while(count_2--) {
        temp->data = 2;
        temp = temp->next;
    } 

    return head;
}

