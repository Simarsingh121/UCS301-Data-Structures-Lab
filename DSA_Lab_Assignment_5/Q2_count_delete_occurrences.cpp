#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    int size;
    cout << "Enter number of nodes: ";
    if(!(cin >> size) || size < 0)
    {
        cout << "Invalid list size" << endl;
        return 0;
    }

    Node* head = nullptr;
    Node* tail = nullptr;
    cout << "Enter node values: ";
    for(int i = 0; i < size; i++)
    {
        int value;
        cin >> value;
        Node* node = new Node{value, nullptr};
        if(head == nullptr)
            head = node;
        else
            tail->next = node;
        tail = node;
    }

    int key;
    cout << "Enter key: ";
    cin >> key;

    int count = 0;
    for(Node* current = head; current != nullptr; current = current->next)
    {
        if(current->data == key)
            count++;
    }

    while(head != nullptr && head->data == key)
    {
        Node* oldHead = head;
        head = head->next;
        delete oldHead;
    }
    Node* current = head;
    while(current != nullptr && current->next != nullptr)
    {
        if(current->next->data == key)
        {
            Node* oldNode = current->next;
            current->next = oldNode->next;
            delete oldNode;
        }
        else
            current = current->next;
    }

    cout << "Count: " << count << endl;
    cout << "Updated Linked List: ";
    if(head == nullptr)
        cout << "Empty";
    else
    {
        current = head;
        while(current != nullptr)
        {
            cout << current->data;
            if(current->next != nullptr)
                cout << " -> ";
            current = current->next;
        }
    }
    cout << endl;

    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
