//leet code 430

#include <iostream>
using namespace std;

// Node definition
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;

    Node(int _val) {
        val = _val;
        prev = nullptr;
        next = nullptr;
        child = nullptr;
    }
};

class Solution {
public:
    Node* flatten(Node* head) {
        if (!head) return head;

        flattenDFS(head);
        return head;
    }

private:
    // Recursive function that returns the tail after flattening
    Node* flattenDFS(Node* node) {
        Node* curr = node;
        Node* last = nullptr;

        while (curr) {
            Node* next = curr->next;

            // If there's a child, flatten the child list
            if (curr->child) {
                Node* childHead = curr->child;
                Node* childTail = flattenDFS(childHead);  // Flatten the child list

                // Insert child between curr and curr->next
                curr->next = childHead;
                childHead->prev = curr;
                curr->child = nullptr;  // remove the child link

                // Connect child's tail to next node
                if (next) {
                    childTail->next = next;
                    next->prev = childTail;
                }

                last = childTail;
                curr = next;
            } else {
                last = curr;
                curr = next;
            }
        }

        return last;
    }
};
