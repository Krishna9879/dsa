#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

void dinsert(Node*& head, int value){
    Node* newNode = new Node(value);
    newNode->next =head;
    head = newNode;
    newNode->prev =newNode;
}
//first node ke previous address me ushi ka khud ka address rakhna ha 

// Function to insert a new node at the start
void insertStart(Node*& head, int value) {
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
}

// Function to display the linked list
void display(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;
    insertStart(head, 10);
    insertStart(head, 20);
    insertStart(head, 30);
    insertStart(head, 40);
    dinsert(head,60);
    
    display(head);

    return 0;
}