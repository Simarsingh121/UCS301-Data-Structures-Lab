#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* head = nullptr;

void insertBeginning(int value)
{
    Node* node = new Node{value, head};
    head = node;
    cout << "Node inserted" << endl;
}

void insertEnd(int value)
{
    Node* node = new Node{value, nullptr};
    if(head == nullptr)
        head = node;
    else
    {
        Node* current = head;
        while(current->next != nullptr)
            current = current->next;
        current->next = node;
    }
    cout << "Node inserted" << endl;
}

void insertBefore(int key, int value)
{
    if(head == nullptr)
    {
        cout << "Target not found" << endl;
        return;
    }
    if(head->data == key)
    {
        insertBeginning(value);
        return;
    }

    Node* previous = head;
    Node* current = head->next;
    while(current != nullptr && current->data != key)
    {
        previous = current;
        current = current->next;
    }
    if(current == nullptr)
    {
        cout << "Target not found" << endl;
        return;
    }

    previous->next = new Node{value, current};
    cout << "Node inserted" << endl;
}

void insertAfter(int key, int value)
{
    Node* current = head;
    while(current != nullptr && current->data != key)
        current = current->next;
    if(current == nullptr)
    {
        cout << "Target not found" << endl;
        return;
    }

    current->next = new Node{value, current->next};
    cout << "Node inserted" << endl;
}

void deleteBeginning()
{
    if(head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    Node* oldHead = head;
    head = head->next;
    cout << "Deleted value: " << oldHead->data << endl;
    delete oldHead;
}

void deleteEnd()
{
    if(head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    if(head->next == nullptr)
    {
        cout << "Deleted value: " << head->data << endl;
        delete head;
        head = nullptr;
        return;
    }

    Node* current = head;
    while(current->next->next != nullptr)
        current = current->next;
    cout << "Deleted value: " << current->next->data << endl;
    delete current->next;
    current->next = nullptr;
}

void deleteValue(int value)
{
    if(head == nullptr)
    {
        cout << "Target not found" << endl;
        return;
    }
    if(head->data == value)
    {
        deleteBeginning();
        return;
    }

    Node* previous = head;
    Node* current = head->next;
    while(current != nullptr && current->data != value)
    {
        previous = current;
        current = current->next;
    }
    if(current == nullptr)
    {
        cout << "Target not found" << endl;
        return;
    }
    previous->next = current->next;
    delete current;
    cout << "Node deleted" << endl;
}

void search(int value)
{
    Node* current = head;
    int position = 1;
    while(current != nullptr)
    {
        if(current->data == value)
        {
            cout << "Found at position " << position << endl;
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
    cout << "List: ";
    while(current != nullptr)
    {
        cout << current->data;
        if(current->next != nullptr)
            cout << " -> ";
        current = current->next;
    }
    cout << endl;
}

void deleteList()
{
    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
}

int main()
{
    int choice, value, key;
    do
    {
        cout << "\n1. Insert at beginning\n2. Insert at end\n3. Insert before a value";
        cout << "\n4. Insert after a value\n5. Delete from beginning\n6. Delete from end";
        cout << "\n7. Delete a value\n8. Search\n9. Display\n10. Exit\nEnter your choice: ";
        cin >> choice;
        if(choice == 1 || choice == 2)
        {
            cout << "Enter value: ";
            cin >> value;
            if(choice == 1)
                insertBeginning(value);
            else
                insertEnd(value);
        }
        else if(choice == 3 || choice == 4)
        {
            cout << "Enter target and new value: ";
            cin >> key >> value;
            if(choice == 3)
                insertBefore(key, value);
            else
                insertAfter(key, value);
        }
        else if(choice == 5)
            deleteBeginning();
        else if(choice == 6)
            deleteEnd();
        else if(choice == 7)
        {
            cout << "Enter value to delete: ";
            cin >> value;
            deleteValue(value);
        }
        else if(choice == 8)
        {
            cout << "Enter value to search: ";
            cin >> value;
            search(value);
        }
        else if(choice == 9)
            display();
        else if(choice == 10)
            cout << "Program ended" << endl;
        else
            cout << "Invalid choice" << endl;
    } while(choice != 10);

    deleteList();
    return 0;
}
