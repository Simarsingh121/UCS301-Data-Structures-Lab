#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

Node* createTree()
{
    int present;
    cin >> present;
    if(present == 0)
        return nullptr;

    int value;
    cin >> value;
    Node* node = new Node{value, nullptr, nullptr};
    node->left = createTree();
    node->right = createTree();
    return node;
}

void preorder(Node* root)
{
    if(root == nullptr)
        return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root)
{
    if(root == nullptr)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root)
{
    if(root == nullptr)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void deleteTree(Node* root)
{
    if(root == nullptr)
        return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main()
{
    cout << "For each subtree enter 0 if empty, or 1 followed by its value.\n";
    cout << "Enter the root, then its left and right subtrees: ";
    Node* root = createTree();

    cout << "Preorder: ";
    preorder(root);
    cout << "\nInorder: ";
    inorder(root);
    cout << "\nPostorder: ";
    postorder(root);
    cout << endl;

    deleteTree(root);
    return 0;
}
