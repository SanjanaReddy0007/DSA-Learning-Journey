
node* sortLL(Node* head) {
    Node* temp = head;
     Node* prev_0 = nullptr;
     Node* prev_1 = nullptr;
     Node* prev_2 = nullptr;
     Node* first_0 = nullptr;
     Node* first_1 = nullptr;
     Node* first_2 = nullptr;

    while(temp != nullptr) {
        if(temp->data == 0) {
            if(first_0 == nullptr) {
                first_0 = temp;
            } else {
                prev_0->next = temp;
            }
            prev_0 = temp;
        } else if(temp->data == 1) {
            if(first_1 == nullptr) {
                first_1 = temp;
            } else {
                prev_1->next = temp;
            }
            prev_1 = temp;
        } else {
            if(first_2 == nullptr) {
                first_2 = temp;
            } else {
                prev_2->next = temp;
            }
            prev_2 = temp;
        }
        temp = temp->next;
    }

    if(prev_0 != nullptr) {
        if(first_1 != nullptr) {
            prev_0->next = first_1;
        } else {
            prev_0->next = first_2;
        }
    } 

    if(prev_1 != nullptr) {
        prev_1->next = first_2;
    }

    if(prev_2 != nullptr) {
        prev_2->next = nullptr;
    }

    if(first_0 != nullptr) {
        return first_0;
    } else if(first_1 != nullptr) {
        return first_1;
    } else {
        return first_2;
    }

    return head;

}

//Tc:- O(N)
//Sc:- O(1)

