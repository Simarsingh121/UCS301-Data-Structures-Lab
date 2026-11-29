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

Node* findMinimum(Node* root)
{
    while(root != nullptr && root->left != nullptr)
        root = root->left;
    return root;
}

Node* deleteNode(Node* root, int value)
{
    if(root == nullptr)
        return nullptr;
    if(value < root->data)
        root->left = deleteNode(root->left, value);
    else if(value > root->data)
        root->right = deleteNode(root->right, value);
    else
    {
        if(root->left == nullptr)
        {
            Node* rightChild = root->right;
            delete root;
            return rightChild;
        }
        if(root->right == nullptr)
        {
            Node* leftChild = root->left;
            delete root;
            return leftChild;
        }

        Node* successor = findMinimum(root->right);
        root->data = successor->data;
        root->right = deleteNode(root->right, successor->data);
    }
    return root;
}

int maximumDepth(Node* root)
{
    if(root == nullptr)
        return 0;
    int leftDepth = maximumDepth(root->left);
    int rightDepth = maximumDepth(root->right);
    return 1 + (leftDepth > rightDepth ? leftDepth : rightDepth);
}

int minimumDepth(Node* root)
{
    if(root == nullptr)
        return 0;
    if(root->left == nullptr && root->right == nullptr)
        return 1;
    if(root->left == nullptr)
        return 1 + minimumDepth(root->right);
    if(root->right == nullptr)
        return 1 + minimumDepth(root->left);
    int leftDepth = minimumDepth(root->left);
    int rightDepth = minimumDepth(root->right);
    return 1 + (leftDepth < rightDepth ? leftDepth : rightDepth);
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
        cout << "\n1. Insert\n2. Delete\n3. Maximum depth\n4. Minimum depth";
        cout << "\n5. Display inorder\n6. Exit\nEnter your choice: ";
        cin >> choice;
        if(choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            root = insertNode(root, value);
        }
        else if(choice == 2)
        {
            cout << "Enter value to delete: ";
            cin >> value;
            if(root == nullptr)
                cout << "Tree is empty" << endl;
            else
            {
                bool exists = false;
                Node* current = root;
                while(current != nullptr)
                {
                    if(current->data == value)
                    {
                        exists = true;
                        break;
                    }
                    current = (value < current->data) ? current->left : current->right;
                }
                root = deleteNode(root, value);
                cout << (exists ? "Node deleted" : "Node not found") << endl;
            }
        }
        else if(choice == 3)
            cout << "Maximum depth: " << maximumDepth(root) << endl;
        else if(choice == 4)
            cout << "Minimum depth: " << minimumDepth(root) << endl;
        else if(choice == 5)
        {
            displayInorder(root);
            cout << endl;
        }
        else if(choice == 6)
            cout << "Program ended" << endl;
        else
            cout << "Invalid choice" << endl;
    } while(choice != 6);

    deleteTree(root);
    return 0;
}
