#include <iostream>
#include <queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int value)
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

Node *insertion(Node *root, int value)
{
    if (root == nullptr)
    {
        return new Node(value);
    }
    if (root->data > value)
    {
        root->left = insertion(root->left, value);
    }
    else if (root->data < value)
    {
        root->right = insertion(root->right, value);
    }
    return root;
}

void inorder(Node *root)
{
    if (root == nullptr)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node *root)
{
    if (root == nullptr)
        return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node *root)
{
    if (root == nullptr)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelorder(Node *root)
{
    if (root == nullptr)
        return;

    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->left)
            q.push(temp->left);
        if (temp->right)
            q.push(temp->right);
    }
}

Node *searchLeaf(Node *root)
{
    if (root->right == nullptr)
    {
        return root;
    }
    return searchLeaf(root->right);
}

Node *remainNode(Node *&root)
{
    if (root->left == nullptr)
    {
        return root->right;
    }
    if (root->right == nullptr)
    {
        return root->left;
    }
    Node *rightNode = root->right;
    Node *leftRightNode = searchLeaf(root->left);
    leftRightNode->right = rightNode;
    return root->left;
}

Node *deleteNode(Node *&root, int key)
{
    if (root == nullptr)
        return nullptr;
    if (root->data == key)
    {
        return remainNode(root);
    }
    Node *temp = root;
    while (temp != nullptr)
    {
        if (temp->data > key)
        {
            if (temp->left != nullptr && temp->left->data == key)
            {
                temp->left = remainNode(temp->left);
                break;
            }
            else
            {
                temp = temp->left;
            }
        }
        else
        {
            if (temp->right != nullptr && temp->right->data == key)
            {
                temp->right = remainNode(temp->right);
                break;
            }
            else
            {
                temp = temp->right;
            }
        }
    }
    return root;
}

int main()
{
    Node *root = nullptr;
    root = insertion(root, 50);
    root = insertion(root, 45);
    root = insertion(root, 55);
    root = insertion(root, 43);
    root = insertion(root, 56);
    root = insertion(root, 52);
    root = insertion(root, 60);
    root = insertion(root, 44);
    root = insertion(root, 51);
    root = insertion(root, 53);
    // cout << "Inorder traversal of the BST: ";
    // inorder(root);
    // cout << endl;
    // cout << "Preorder traversal of the BST: ";
    // preorder(root);
    // cout << endl;
    // cout << "Postorder traversal of the BST: ";
    // postorder(root);
    // cout << endl;
    cout << "Level order traversal of the BST: ";
    levelorder(root);
    cout << endl;

    deleteNode(root, 55);
    cout << "Level order traversal of the BST: ";
    levelorder(root);
    cout << endl;
    return 0;
}