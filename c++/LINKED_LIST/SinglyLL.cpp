// In this code we are covered the basic operations of Singly LL
//     [INSERTION]
// 1. at HEAD 
// 2. at TAIL 
// 3. at BETWEEN + ANY POSITION 

//      [DELETION]
// 1. at HEAD 
// 2. at TAIL 
// 3. at BETWEEN + ANY POSITION

// Detection of LOOP and starting of the loop in a LL by
//  1) Maps 
//  2) by Floyd Detection Algo

//  Removal of Loop



#include <iostream>
#include<map>
using namespace std;

class Node{
    
    public:
    int data;
    Node* next;

        //constructor
    Node (int data){
        this -> data = data;
        this -> next = NULL;
    }

        //Distructor
    ~Node(){
        int value = this -> data;
        
        //Memory free
        if(this -> next != NULL) {
            delete next;
            this -> next = NULL;
        }
    }
};
//        [INSERTION]

//Insert at head
void insertAtHead(Node* &head, int d){
    
    //creation of new node
    Node* temp = new Node(d);
    temp -> next = head;
    head = temp;
}

//Insert at tail
void insertAtTail(Node* &tail, int d){
    
    //creation of new node
    Node* temp = new Node(d);
    tail -> next = temp;
    tail = temp;
}

//Insert at any position
void insertAtPosition(Node* &head, int pos, int d) {
    
if(pos == 1){
    insertAtHead(head, d);
    return;
}

    Node* temp = head;
    int cnt = 1;
    while(cnt < pos-1){
        temp = temp -> next;
        cnt++; 
    }

    //creation of new node
    Node* new_Node = new Node(d);
    new_Node -> next = temp -> next;
    temp -> next = new_Node;

}

//traverse a node (for print the node)
void print(Node* &head){
    Node* temp = head;
    while(temp != NULL) {
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout <<endl;
}

//      [DELETION]

// At the head
void deleteNode(Node* &head, int pos){
    if(pos == 1){
        Node* temp = head;
        head = head -> next;
        temp -> next = NULL;
        delete temp;
    }
    //at between and last node
    else {       
        Node* curr = head;
        Node* prev = NULL;
        int cnt = 1;
        while(cnt < pos) {
            prev = curr;
            curr = curr -> next;
            cnt++ ;
        }
        prev -> next = curr -> next;
        curr -> next = NULL;
        delete curr;
    }
}
bool detectLoop(Node* head) {

    if(head == NULL)
        return false;

    map<Node*, bool> visited;

    Node* temp = head;

    while(temp !=NULL) {

        //cycle is present(when visited is already marked as true)
        if(visited[temp] == true) {
            cout << "Present on element " << temp->data << endl;
            return true;
        }

        visited[temp] = true;
        temp = temp -> next;
    }
    return false;
}
Node* floydDetectLoop(Node* head) {

    if(head == NULL) return NULL;

    Node* slow = head;
    Node* fast = head;

    while(slow != NULL && fast != NULL){
        fast = fast -> next;
        if(fast != NULL) fast = fast -> next;
        slow = slow -> next;

        if(slow == fast) return slow;
    }
    return NULL;
}

Node* startingNodeinLoop(Node* head){
    if(head == NULL) return NULL;

    Node* intersection = floydDetectLoop(head);
    Node* slow = head;

    while(slow != intersection){
        slow = slow -> next;
        intersection = intersection -> next;
    }
    return slow;
}

void removeLoop(Node* head) {
    
    if(head == NULL) return ;

    Node* startingPoint = startingNodeinLoop(head);
    Node* temp = startingPoint;
    while(temp -> next != startingPoint) {
        temp = temp -> next;
    }
    temp -> next = NULL;
} 

int main (){
    //creating a node
    Node* node1 = new Node(10);

    //making head
    Node* head = node1;
    Node* tail = node1;
    
    insertAtTail(tail, 12);
    //print(head);
    insertAtTail(tail, 13);
    //print(head);
    insertAtTail(tail, 14);
    //print(head);
    insertAtPosition(head , 2 ,1567);
    //for making loop in LL
    tail -> next = head ->next;
    if(floydDetectLoop(tail)) {
        cout << " Linked List is Circular in nature" << endl << endl ;
    }
    else{
        cout << "Linked List is not Circular " << endl << endl;
    }
    
    cout << "Starting point of Loop is: " << startingNodeinLoop(head) -> data << endl;
    cout << "After removing Loop" << endl << endl;
    removeLoop(head);

    
    if(floydDetectLoop(tail)) {
        cout << " Linked List is Circular in nature" << endl;
    }
    else{
        cout << "Linked List is not Circular " << endl;
    }
    
    //print(head);

    // deleteNode(head, 1);
    // print(head);

    // if(detectLoop(head)) {
    //     cout << " Linked List is Circular in nature" << endl;
    // }
    // else{
    //     cout << "Linked List is not Circular " << endl;
    // }

    //cout << "head " << head -> data << endl;
    //cout << "tail " << tail -> data << endl;

    return 0;
}