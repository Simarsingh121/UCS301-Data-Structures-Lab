#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

Node* head = nullptr;

void insertFirst(int value)
{
    Node* node = new Node{value, nullptr, head};
    if(head != nullptr)
        head->prev = node;
    head = node;
    cout << "Value inserted" << endl;
}

void insertLast(int value)
{
    Node* node = new Node{value, nullptr, nullptr};
    if(head == nullptr)
        head = node;
    else
    {
        Node* current = head;
        while(current->next != nullptr)
            current = current->next;
        current->next = node;
        node->prev = current;
    }
    cout << "Value inserted" << endl;
}

void insertRelative(int key, int value, bool after)
{
    Node* current = head;
    while(current != nullptr && current->data != key)
        current = current->next;

    if(current == nullptr)
    {
        cout << "Node not found" << endl;
        return;
    }

    if(after && current->next == nullptr)
    {
        insertLast(value);
        return;
    }
    if(!after && current == head)
    {
        insertFirst(value);
        return;
    }

    Node* node = new Node{value, nullptr, nullptr};
    if(after)
    {
        node->prev = current;
        node->next = current->next;
        current->next->prev = node;
        current->next = node;
    }
    else
    {
        node->next = current;
        node->prev = current->prev;
        current->prev->next = node;
        current->prev = node;
    }
    cout << "Value inserted" << endl;
}

void deleteNode(int value)
{
    Node* current = head;
    while(current != nullptr && current->data != value)
        current = current->next;

    if(current == nullptr)
    {
        cout << "Node not found" << endl;
        return;
    }
    if(current->prev != nullptr)
        current->prev->next = current->next;
    else
        head = current->next;
    if(current->next != nullptr)
        current->next->prev = current->prev;
    delete current;
    cout << "Node deleted" << endl;
}

void searchNode(int value)
{
    Node* current = head;
    int position = 1;
    while(current != nullptr)
    {
        if(current->data == value)
        {
            cout << "Node found at position " << position << endl;
            return;
        }
        current = current->next;
        position++;
    }
    cout << "Node not found" << endl;
}

void display()
{
    if(head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    Node* current = head;
    while(current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

int main()
{
    int choice, value, key;
    do
    {
        cout << "\n1. Insert first\n2. Insert last\n3. Insert after a node\n4. Insert before a node";
        cout << "\n5. Delete a node\n6. Search\n7. Display\n8. Exit\nEnter your choice: ";
        cin >> choice;
        switch(choice)
        {
            case 1: cout << "Enter value: "; cin >> value; insertFirst(value); break;
            case 2: cout << "Enter value: "; cin >> value; insertLast(value); break;
            case 3: cout << "Enter existing node and new value: "; cin >> key >> value; insertRelative(key, value, true); break;
            case 4: cout << "Enter existing node and new value: "; cin >> key >> value; insertRelative(key, value, false); break;
            case 5: cout << "Enter value to delete: "; cin >> value; deleteNode(value); break;
            case 6: cout << "Enter value to search: "; cin >> value; searchNode(value); break;
            case 7: display(); break;
            case 8: cout << "Program ended" << endl; break;
            default: cout << "Invalid choice" << endl;
        }
    } while(choice != 8);

    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
