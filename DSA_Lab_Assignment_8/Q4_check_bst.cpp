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

bool isBST(Node* root, long long minimum, long long maximum)
{
    if(root == nullptr)
        return true;
    if(root->data <= minimum || root->data >= maximum)
        return false;
    return isBST(root->left, minimum, root->data) &&
           isBST(root->right, root->data, maximum);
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
    cout << (isBST(root, -2147483649LL, 2147483648LL) ? "True" : "False") << endl;
    deleteTree(root);
    return 0;
}
