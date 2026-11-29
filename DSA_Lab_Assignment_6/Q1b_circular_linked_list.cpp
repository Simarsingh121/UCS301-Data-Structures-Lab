#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* head = nullptr;

void insertFirst(int value)
{
    Node* node = new Node{value, nullptr};
    if(head == nullptr)
    {
        head = node;
        node->next = node;
    }
    else
    {
        Node* last = head;
        while(last->next != head)
            last = last->next;
        node->next = head;
        last->next = node;
        head = node;
    }
    cout << "Value inserted" << endl;
}

void insertLast(int value)
{
    if(head == nullptr)
    {
        insertFirst(value);
        return;
    }
    Node* last = head;
    while(last->next != head)
        last = last->next;
    Node* node = new Node{value, head};
    last->next = node;
    cout << "Value inserted" << endl;
}

void insertRelative(int key, int value, bool after)
{
    if(head == nullptr)
    {
        cout << "Node not found" << endl;
        return;
    }
    Node* current = head;
    do
    {
        if(current->data == key)
            break;
        current = current->next;
    } while(current != head);

    if(current->data != key)
    {
        cout << "Node not found" << endl;
        return;
    }

    if(!after && current == head)
    {
        insertFirst(value);
        return;
    }
    Node* node = new Node{value, nullptr};
    if(after)
    {
        node->next = current->next;
        current->next = node;
    }
    else
    {
        Node* previous = head;
        while(previous->next != current)
            previous = previous->next;
        node->next = current;
        previous->next = node;
    }
    cout << "Value inserted" << endl;
}

void deleteNode(int value)
{
    if(head == nullptr)
    {
        cout << "Node not found" << endl;
        return;
    }
    Node* current = head;
    Node* previous = nullptr;
    do
    {
        if(current->data == value)
            break;
        previous = current;
        current = current->next;
    } while(current != head);

    if(current->data != value)
    {
        cout << "Node not found" << endl;
        return;
    }

    if(current->next == current)
        head = nullptr;
    else
    {
        if(previous == nullptr)
        {
            Node* last = head;
            while(last->next != head)
                last = last->next;
            head = head->next;
            last->next = head;
        }
        else
            previous->next = current->next;
    }
    delete current;
    cout << "Node deleted" << endl;
}

void searchNode(int value)
{
    if(head == nullptr)
    {
        cout << "Node not found" << endl;
        return;
    }
    Node* current = head;
    int position = 1;
    do
    {
        if(current->data == value)
        {
            cout << "Node found at position " << position << endl;
            return;
        }
        current = current->next;
        position++;
    } while(current != head);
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
    do
    {
        cout << current->data << " ";
        current = current->next;
    } while(current != head);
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
        if(head->next == head)
        {
            delete head;
            head = nullptr;
        }
        else
        {
            Node* last = head;
            while(last->next != head)
                last = last->next;
            last->next = head->next;
            Node* oldHead = head;
            head = head->next;
            delete oldHead;
        }
    }
    return 0;
}
