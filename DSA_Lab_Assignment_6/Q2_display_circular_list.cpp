#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    int n;
    cin >> n;
    if(n <= 0)
    {
        cout << "List is empty";
        return 0;
    }

    Node* head = nullptr;
    Node* tail = nullptr;
    for(int i = 0; i < n; i++)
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
    tail->next = head;

    Node* current = head;
    for(int i = 0; i < n; i++)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << head->data << endl;

    current = head;
    for(int i = 0; i < n; i++)
    {
        Node* next = current->next;
        delete current;
        current = next;
    }
    return 0;
}
