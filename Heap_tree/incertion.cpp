#include <iostream>
#include <queue>
using namespace std;

// Node class for the tree-based max heap
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Class to manage the max heap tree
class MaxHeap {
public:
    Node* head; 
    int size;   // Number of nodes in the heap

    MaxHeap() {
        head = nullptr;
        size = 0;
    }

    // Insert a new value into the heap
    void insertNode(int value) {
        // Create a new node
        Node* newNode = new Node(value);
        size++;

        if (head == nullptr) {
            head = newNode; // First node becomes the root
            return;
        }

        // Find the parent and position for the new node using level-order traversal
        queue<Node*> q;
        q.push(head);
        Node* parent = nullptr;
        int currentIndex = size - 1; // Index of the new node
        int parentIndex = (currentIndex - 1) / 2; // Parent index: (i-1)/2
        int levelOrderIndex = 0;

        // Traverse to find the parent and insertion point
        while (!q.empty()) {
            Node* current = q.front();
            q.pop();

            if (levelOrderIndex == parentIndex) {
                parent = current; 
            }

            if (current->left == nullptr) {
                if (levelOrderIndex == parentIndex) {
                    current->left = newNode;
                    break;
                }
            } else {
                q.push(current->left);
            }

            if (current->right == nullptr) {
                if (levelOrderIndex == parentIndex) {
                    current->right = newNode;
                    break;
                }
            } else {
                q.push(current->right);
            }

            levelOrderIndex++;
        }

        // Bubble up to maintain max heap property
        Node* currentNode = newNode;
        currentIndex = size - 1;

        while (currentIndex > 0) {
            parentIndex = (currentIndex - 1) / 2; // Parent index
            Node* parentNode = nullptr;

            // Find the parent node using level-order traversal
            queue<Node*> q2;
            q2.push(head);
            levelOrderIndex = 0;

            while (!q2.empty()) {
                Node* temp = q2.front();
                q2.pop();
                if (levelOrderIndex == parentIndex) {
                    parentNode = temp;
                    break;
                }
                if (temp->left) q2.push(temp->left);
                if (temp->right) q2.push(temp->right);
                levelOrderIndex++;
            }

            if (parentNode && currentNode->data > parentNode->data) {
                // Swap values (not nodes) to maintain tree structure
                int temp = currentNode->data;
                currentNode->data = parentNode->data;
                parentNode->data = temp;
                currentNode = parentNode; // Move up to parent
                currentIndex = parentIndex;
            } else {
                break; // Heap property satisfied
            }
        }
    }

    // Display the heap in level order (inspired by your display function)
    void display() {
        if (head == nullptr) {
            cout << "Heap is empty" << endl;
            return;
        }

        queue<Node*> q;
        q.push(head);
        cout << "Max Heap: ";

        while (!q.empty()) {
            Node* current = q.front();
            q.pop();
            cout << current->data << " ";

            if (current->left) q.push(current->left);
            if (current->right) q.push(current->right);
        }
        cout << endl;
    }

    // Clean up memory
    void deleteTree(Node* node) {
        if (node == nullptr) return;
        deleteTree(node->left);
        deleteTree(node->right);
        delete node;
    }

    ~MaxHeap() {
        deleteTree(head);
    }
};

int main() {
    MaxHeap heap; // Create a max heap

    // Input array
    int arr[] = {60, 48, 50, 56, 32, 42};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Insert each element
    for (int i = 0; i < n; ++i) {
        heap.insertNode(arr[i]);
    }

    // Display the max heap
    heap.display();

    return 0;
}