#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

Node* insertNode(Node* root, int value)
{
    if(root == nullptr)
        return new Node{value, nullptr, nullptr};
    if(value < root->data)
        root->left = insertNode(root->left, value);
    else if(value > root->data)
        root->right = insertNode(root->right, value);
    else
        cout << "Duplicate value ignored" << endl;
    return root;
}

Node* searchRecursive(Node* root, int key)
{
    if(root == nullptr || root->data == key)
        return root;
    if(key < root->data)
        return searchRecursive(root->left, key);
    return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key)
{
    Node* current = root;
    while(current != nullptr)
    {
        if(current->data == key)
            return current;
        if(key < current->data)
            current = current->left;
        else
            current = current->right;
    }
    return nullptr;
}

Node* findMinimum(Node* root)
{
    if(root == nullptr)
        return nullptr;
    while(root->left != nullptr)
        root = root->left;
    return root;
}

Node* findMaximum(Node* root)
{
    if(root == nullptr)
        return nullptr;
    while(root->right != nullptr)
        root = root->right;
    return root;
}

Node* findSuccessor(Node* root, int key)
{
    Node* target = root;
    Node* successor = nullptr;
    while(target != nullptr && target->data != key)
    {
        if(key < target->data)
        {
            successor = target;
            target = target->left;
        }
        else
            target = target->right;
    }
    if(target == nullptr)
        return nullptr;
    if(target->right != nullptr)
        return findMinimum(target->right);
    return successor;
}

Node* findPredecessor(Node* root, int key)
{
    Node* target = root;
    Node* predecessor = nullptr;
    while(target != nullptr && target->data != key)
    {
        if(key > target->data)
        {
            predecessor = target;
            target = target->right;
        }
        else
            target = target->left;
    }
    if(target == nullptr)
        return nullptr;
    if(target->left != nullptr)
        return findMaximum(target->left);
    return predecessor;
}

void displayInorder(Node* root)
{
    if(root == nullptr)
        return;
    displayInorder(root->left);
    cout << root->data << " ";
    displayInorder(root->right);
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
    Node* root = nullptr;
    int count, value, choice;
    cout << "Enter number of initial values: ";
    cin >> count;
    for(int i = 0; i < count; i++)
    {
        cin >> value;
        root = insertNode(root, value);
    }

    do
    {
        cout << "\n1. Insert\n2. Search recursively and iteratively\n3. Minimum";
        cout << "\n4. Maximum\n5. Inorder successor\n6. Inorder predecessor";
        cout << "\n7. Display inorder\n8. Exit\nEnter your choice: ";
        cin >> choice;
        if(choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            root = insertNode(root, value);
        }
        else if(choice == 2)
        {
            cout << "Enter value to search: ";
            cin >> value;
            cout << "Recursive search: " << (searchRecursive(root, value) ? "Found" : "Not found") << endl;
            cout << "Iterative search: " << (searchIterative(root, value) ? "Found" : "Not found") << endl;
        }
        else if(choice == 3 || choice == 4)
        {
            Node* result = (choice == 3) ? findMinimum(root) : findMaximum(root);
            if(result == nullptr)
                cout << "Tree is empty" << endl;
            else if(choice == 3)
                cout << "Minimum: " << result->data << endl;
            else
                cout << "Maximum: " << result->data << endl;
        }
        else if(choice == 5 || choice == 6)
        {
            cout << "Enter node value: ";
            cin >> value;
            Node* result = (choice == 5) ? findSuccessor(root, value) : findPredecessor(root, value);
            if(searchIterative(root, value) == nullptr)
                cout << "Node not found" << endl;
            else if(result == nullptr)
                cout << (choice == 5 ? "No successor" : "No predecessor") << endl;
            else
                cout << (choice == 5 ? "Successor: " : "Predecessor: ") << result->data << endl;
        }
        else if(choice == 7)
        {
            displayInorder(root);
            cout << endl;
        }
        else if(choice == 8)
            cout << "Program ended" << endl;
        else
            cout << "Invalid choice" << endl;
    } while(choice != 8);

    deleteTree(root);
    return 0;
}
