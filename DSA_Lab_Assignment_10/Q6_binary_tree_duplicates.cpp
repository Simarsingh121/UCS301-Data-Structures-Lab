#include <iostream>
#include <unordered_set>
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

bool hasDuplicate(Node* root, unordered_set<int>& seen)
{
    if(root == nullptr)
        return false;
    if(!seen.insert(root->data).second)
        return true;
    return hasDuplicate(root->left, seen) || hasDuplicate(root->right, seen);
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
    unordered_set<int> seen;
    cout << (hasDuplicate(root, seen) ? "Duplicates Found" : "No Duplicates") << endl;
    deleteTree(root);
    return 0;
}
