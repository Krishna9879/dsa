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

// Function to insert a new node at the Last
void dinsertlast(Node*& head , int value){
    Node* newNode = new Node(value);

    if(head ==nullptr){
        head = newNode;
        newNode->prev=head;
    } else {
        Node* ptr = head;
        while(ptr->next != nullptr){
            ptr =ptr->next;
        }
        ptr->next =newNode;
        newNode->prev =ptr;
    }
}


void ddeletelast(Node*& head) {
    Node* ptr = head;
   while (ptr->next->next != nullptr)
   {
    ptr=ptr->next;
   }
   ptr->next= nullptr;
//    ptr->prev=nullptr;
}


// Function to display the linked list
void display(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout<<temp->prev<<" ";
        cout << temp->data << " ";
        cout<<temp->next<<" ";
        cout<<endl;
        temp = temp-> next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;
    dinsertlast(head, 10);
    dinsertlast(head, 20);
    dinsertlast(head, 30);
     dinsertlast(head, 40);
     dinsertlast(head, 50);
    ddeletelast(head);
  
    
    display(head);


    return 0;
}