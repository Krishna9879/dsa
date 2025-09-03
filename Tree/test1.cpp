#include<iostream>
using namespace std;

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

int id = -1; 

Node* insertion(int arr[], int size) {            
    ++id; // Increment index first
    if (id >= size || arr[id] == -1) { // Check if index is out of bounds or element is -1
        return nullptr;
    }
    Node* newNode = new Node(arr[id]); // Create new node with current value
    newNode->left = insertion(arr, size); // Recursively build left subtree
    newNode->right = insertion(arr, size); // Recursively build right subtree
    return newNode;
}

void preorder(Node* root){
    if (root == nullptr) {
        return; // Remove nullptr return, just return for void function
    }
    cout << root->data << " "; // Print data with space for cleaner output
    preorder(root->left); // Recursively traverse left subtree
    preorder(root->right); // Recursively traverse right subtree
}

int main() {
    int arr[] = {1, 2, -1, -1, 3, 4, -1, -1}; // Define the array
    int size = sizeof(arr) / sizeof(arr[0]); // Calculate array size
    Node* root = nullptr;
    root = insertion(arr, size); // Build the tree
    cout << "Preorder traversal of the constructed tree: ";
    preorder(root); // Call preorder to verify the tree
    cout << endl; // Add newline for clean output
    return 0;
}