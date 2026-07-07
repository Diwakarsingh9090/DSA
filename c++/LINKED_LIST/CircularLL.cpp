// In this code we are covered the basic operations of Circular LL
// to find the length of the Linked List

//     [INSERTION]
// 1. at HEAD 
// 2. at TAIL 
// 3. at BETWEEN + ANY POSITION 

//      [DELETION]
// 1. at HEAD 
// 2. at TAIL 
// 3. at BETWEEN + ANY POSITION 

#include <iostream>
#include<map>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    //Constructor
    Node(int d){
        this -> data = d;
        this -> next = NULL;
    }

    //Distuructor
    ~Node(){
        int value = this -> data;
        if(this->next != NULL){
            delete next;
            next = NULL;
        }
    }
};
void print(Node* tail){
    Node* temp = tail;

    if(tail == NULL){
        cout << "list is empty" << endl;
        return;
    }
    do{
        cout << tail -> data << " ";
        tail = tail -> next;
    }
    while(tail != temp);
    cout << endl;
}

void Insertion(Node* &tail, int element, int d){
    //empty list
    if(tail == NULL){
        Node* newNode = new Node(d);
        tail = newNode;
        newNode -> next = newNode;
    }
    else{
        Node* curr = tail;

        while(curr -> data != element){
            curr = curr -> next;
        }

        Node* temp = new Node(d);
        temp->next = curr->next;
        curr->next = temp;
    }
}

void deletion(Node* &tail, int value){
    if (tail == NULL){
        cout<< "List is empty bro"<< endl;
        return;
    }
    else{
        Node* prev = tail;
        Node* curr = prev->next;

        while(curr -> data != value){
            prev = curr;
            curr = curr -> next;
        }
       
        //single node list
        if (curr == prev){
            tail = NULL;
        }

        //two node list
        else if (tail == curr){
            tail = prev;
        }

        prev -> next = curr -> next;
        curr -> next = NULL;
        delete curr;

    }
}
    bool isCircular(Node* head){
        //empty LL
        if(head == NULL) return true;
        
        Node* temp = head -> next;
        while(temp != NULL && temp != head){
            temp = temp -> next;
        }
        if(temp == head) return true;
        return false;
    }

    bool isDetectLoop(Node* head){
        //for empty loop
        if(head == NULL) return 0;
        
        //initialising map which track the LL
        map <Node*, bool> visited;

        Node* temp = head;
        
        while(temp != NULL){
            
            //cycle is present
            if(visited[temp] == true) return 1;
            
            visited[temp] = true;
            temp = temp -> next;
        }
        return 0;
    }

int main (){
    Node* tail = NULL;

   Insertion(tail, 5, 3);
    // print(tail);

    Insertion(tail, 3, 5);
    // print(tail);

    Insertion(tail, 5, 7);
    // print(tail);

    Insertion(tail, 7, 9);
    // print(tail);

    Insertion(tail, 5, 6);
    // print(tail);

    Insertion(tail, 9, 10);
    // print(tail);

    Insertion(tail, 3, 4);
    // print(tail);

    //deletion(tail, 5);
    // print(tail);
    
    if(isDetectLoop(tail)) {
        cout << " Linked List is Circular in nature" << endl;
    }
    else{
        cout << "Linked List is not Circular " << endl;
    }

return 0;
}