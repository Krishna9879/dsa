//addind number at the start 
#include<iostream>
using namespace std;

class Node {
  public: 
  int data;
  Node* next;

  Node(int value){
    data = value;
    next = nullptr;
  }
};

void insertNode(Node*& head, int value){
Node* newNode = new Node(value);
 newNode->next = head;
 head = newNode;
}

void display(Node* head){
    Node* temp = head;
     while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}


int main(){
    Node* head = nullptr;
    insertNode(head,10);
    insertNode(head,30);
    insertNode(head,50);
    
    display(head);

    return 0;
}