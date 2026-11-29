#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void display(Node* head)
{
    while(head != nullptr)
    {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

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

    Node* previous = nullptr;
    Node* current = head;
    while(current != nullptr)
    {
        Node* next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    head = previous;

    cout << "Reversed list: ";
    display(head);

    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
