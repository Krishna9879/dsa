#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Function to insert a new node at the start
void insertNode(Node*& head, int value) {
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
}


void deleteBtn(Node*& head, int prev){
      Node* ptr = head;
      while (ptr->next->data != prev)
      {
        ptr =ptr ->next;
        
      }
      ptr->next = ptr->next->next;
}


void insertInBtn(Node*& head, int value,int prev){
    Node* newNode = new Node(value);
    Node* ptr = head;
        while(ptr -> data  != prev){
            ptr=ptr->next;
        }
        newNode->next=ptr->next;
        ptr->next=newNode;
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
    insertNode(head, 10);
    insertNode(head, 20);
    insertNode(head, 30);
    insertNode(head, 40);
    insertInBtn(head, 50, 20);
    // deleteBtn(head, 30);
    
    display(head);

    return 0;
}