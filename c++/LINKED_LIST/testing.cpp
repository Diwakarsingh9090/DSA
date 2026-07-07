bool isCircular(Node* head){
        //empty LL
        if(head == NULL) return true;
        
        Node* temp = head -> next;
        while(temp != NULL && temp != head){
            temp = temp -> next;
        }
        if(temp == head) return true;
        else return false;
    }
