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

void circularInsertAtStart(Node *&head, int value)
{
    Node *newNode = new Node(value);

    if(head == nullptr){
        head = newNode;
        newNode->next = head;
        return;
    }
    Node *ptr =head;
    while (ptr->next != head)
    {
        ptr = ptr ->next;
    }
    newNode-> next=head;
    ptr->next=newNode;
    head = newNode;
}

// void CicularInsertAtend(Node *&head, int value){
//     Node* newNode = new Node(value);

//     if (head == nullptr){
//         head = newNode;
//     }
//     else{
//         Node* ptr = head;
//         while (ptr->next != nullptr){
//             ptr= ptr->next;   //next if the node carries some value 
//         }
//         ptr->next = newNode;
//         newNode->next=head;
//     }
// }


void Display(Node *head)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    Node *ptr = head;
    do
    {
        cout << ptr->data << " " << ptr->next << " " << endl;
        ptr = ptr->next;
    } while (ptr->next != head);
    cout << endl;
}

int main()
{

    Node *head = nullptr;
    circularInsertAtStart(head, 10);
    circularInsertAtStart(head, 40);
    circularInsertAtStart(head, 50);
    // CicularInsertAtend(head,30);

    // circularDeleteAtEnd(head);
    Display(head);
    return 0;
}