// In this code we are covered the basic operations of Doubly LL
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
using namespace std;

class Node
{
public:
    int data;
    Node *prev;
    Node *next;

    // Constructor
    Node(int d)
    {
        this->data = d;
        this->prev = NULL;
        this->next = NULL;
    }

    // Distructor
    ~Node()
    {
        if (next != NULL)
        {
            delete next;
            next = NULL;
        }
    }
};

// Traversing the LL
void print(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

//To find the length of the Node
int lengthofNode(Node* head){
    int cnt = 0;
    Node* temp = head;

    while(temp != NULL){
        cnt++; 
        temp = temp -> next;
    }
    return cnt;
}

//         [INSERTION]

// at head
void insertAtHead(Node *&tail, Node *&head, int d)
{

    // empty list
    if (head == NULL)
    {
        Node *temp = new Node(d);
        head = temp;
        tail = temp;
    }
    else
    {
        Node *temp = new Node(d);
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

// at tail
void insertAtTail(Node *&tail, Node *&head, int d)
{
    if (tail == NULL)
    {
        Node *temp = new Node(d);
        tail = temp;
        head = temp;
    }
    else
    {
        Node *temp = new Node(d);
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

// at any position
void insertAtPosition(Node *&tail, Node *&head, int pos, int d)
{

    // at start
    if (pos == 1)
    {
        insertAtHead(tail, head, d);
    }

    Node *temp = head;
    int cnt = 1;

    while (cnt < pos - 1)
    {
        temp = temp->next;
        cnt++;
    }
    // at end
    if (temp->next == NULL)
    {
        insertAtTail(tail, head, d);
        return;
    }
    Node *nodetoInsert = new Node(d);

    nodetoInsert->next = temp->next;
    temp->next->prev = nodetoInsert;
    temp->next = nodetoInsert;
    nodetoInsert->prev = temp;
}

//          [DELETION]

void deleteNode(Node *&head, int pos)
{
    // at first node
    if (pos == 1)
    {
        Node *temp = head;
        temp->next->prev = NULL;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }

    // at the middle and the end node
    else
    {
        Node *curr = head;
        Node *back = NULL;
        int cnt = 1;

        while (cnt < pos)
        {
            back = curr;
            curr = curr->next;
            cnt++;
        }
        
        curr->prev = NULL;
        back->next = curr->next;
        curr->next = NULL;

        delete curr;
    }
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    insertAtHead(tail, head, 11);
    print(head);

    insertAtHead(tail, head, 13);
    print(head);

    insertAtTail(tail, head, 14);
    print(head);

    insertAtPosition(tail, head, 2, 67);
    print(head);

    insertAtPosition(tail, head, 4, 23);
    print(head);

    insertAtPosition(tail, head, 6, 56);
    print(head);

    deleteNode(head, 6);
    print(head);

    cout << lengthofNode(head) << endl;
    

    return 0;
}