#include <iostream>
using namespace std;

class Stack {
private:
    // Node structure with simple constructor
    struct Node {
        int data;
        Node* next;
        
        // Simple constructor written in traditional way
        Node(int value) {
            data = value;
            next = nullptr;
        }
    };
    
    Node* top;
    int size;
    
public:
    Stack() {
        top = NULL;
        size = 0;
    }
    
    void push(int element) {
        Node* newNode = new Node(element);
        newNode->next = top;
        top = newNode;
        size++;
    }
    
    void pop() {
        if (isEmpty()) {
            cout << "Stack UnderFlow" << endl;
            return;
        }
        Node* temp = top;
        top = top -> next;
        delete temp;
        size-- ;
    }
    
    int peek() {
        if (isEmpty()) {
            cout << "Stack is Empty" << endl;
            return -1;
        }
        return top -> data;
    }
    
    bool isEmpty() {
        return top == NULL;
    }
    
    int getSize() {
        return size;
    }
    
    void display() {
        if (isEmpty()) {
            cout << "Stack is Empty" << endl;
            return;
        }
        
        Node* current = top;
        cout << "Stack elements: ";
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
    
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
};

int main() {
    Stack s;
    
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.display(); 
    cout << "Before popping, top element is: " << s.peek() << endl;
    cout << "size of stack before pop is: " << s.getSize() << endl;
    s.pop();
    cout << "size of stack after pop is: " << s.getSize() << endl;
    cout << "After popping, top element is: " << s.peek() << endl;
    
    return 0;
}