 while(originalNode != NULL && cloneNode != NULL){
            
            originalNode = head;
            cloneNode = cloneHead;
            
            if(originalNode -> random != NULL){
                cloneNode -> next = originalNode -> random -> next;
            }
            else {
                cloneNode -> random = NULL;
            }
            
            cloneNode = cloneNode -> next;
            originalNode = originalNode -> next;
        }