#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int value) : data(value), next(nullptr) {}
};

void circularInsertAtEnd(Node *&head, int value)
{
    Node *newNode = new Node(value);
    if (head == nullptr)
    {
        head = newNode;
        newNode->next = head;
        return;
    }
    Node *ptr = head;
    while (ptr->next != head)
    {
        ptr = ptr->next;
    }
    ptr->next = newNode;
    newNode->next = head;
}

void circularInsertAtStart(Node *&head, int value)
{
    Node *newNode = new Node(value);
    head = newNode;
    newNode->next = head;
}

void circularDeleteAtEnd(Node *head)
{
    Node *ptr = head;
    while (ptr->next->next != head)
    {
        ptr = ptr->next;
    }
    ptr->next = head;
}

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
    } while (ptr != head);
    cout << endl;
}

int main()
{

    Node *head = nullptr;
    circularInsertAtEnd(head, 1);
    circularInsertAtEnd(head, 2);
    circularInsertAtEnd(head, 3);
    circularInsertAtStart(head, 0);
    // circularDeleteAtEnd(head);
    Display(head);
    return 0;
}