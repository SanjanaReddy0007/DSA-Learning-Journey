
Node* sortZerosOnesTwos(Node* head) {
    Node* temp = head;
    Node* prev0 = nullptr;
    Node* prev1 = nullptr;
    Node* prev2 = nullptr;
    Node* first = nullptr;
    Node* second = nullptr;
    Node* third = nullptr;

    while(temp != nullptr) {
        if(temp->data == 0) {
            if(prev0 == nullptr) {
                first = temp;
            } else {
                prev0->next = temp;
            }
           prev0 = temp;
        }else if(temp->data == 1) {
            if(prev1 == nullptr) {
                second = temp;
            } else {
                prev1->next = temp;
            }
            prev1 = temp;
        } else if(temp->data == 2) {
            if(prev2 == nullptr) {
                third = temp;
            } else {
                prev3->next = temp;
            }
            prev3 = temp;
        }
       temp = temp->next;
    }

        if(prev0 != nullptr) {
            if(first != nullptr) {
                prev0->next = first;
            } else {
                prev0->next = second;
            }
        }

        if(prev1 != nullptr) {
            prev1->next = second;
        }

        if(prev2->next != nullptr) {
            return nullptr;
        }

        if(first != nullptr) {
            return first;
        }

        if(second != nullptr) {
            return second;
        }

        return third;

    

}


