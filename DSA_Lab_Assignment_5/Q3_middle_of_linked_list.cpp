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

    Node* slow = head;
    Node* fast = head;
    while(fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    if(slow == nullptr)
        cout << "List is empty" << endl;
    else
        cout << "Middle element: " << slow->data << endl;

    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
