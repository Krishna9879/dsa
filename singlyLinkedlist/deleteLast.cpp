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


void deleteLastNode(Node*& head) {
    
        Node* ptr = head;
        while (ptr->next->next != nullptr) {
            ptr = ptr->next;
        }
        ptr->next = nullptr;
    }



// Function to insert a new node at the end
void insertLastNode(Node*& head, int value) {
    Node* newNode = new Node(value);
    
    if (head == nullptr) {
        head = newNode;
    } else {
        Node* ptr = head;
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }
        ptr->next = newNode;
    }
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
    insertLastNode(head, 10);
    insertLastNode(head, 20);
    insertLastNode(head, 30);
    deleteLastNode(head);
    display(head);

    return 0;
}