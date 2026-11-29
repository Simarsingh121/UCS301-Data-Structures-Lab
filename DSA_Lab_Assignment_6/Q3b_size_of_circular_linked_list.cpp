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
    if(tail != nullptr)
        tail->next = head;

    int size = 0;
    if(head != nullptr)
    {
        Node* current = head;
        do
        {
            size++;
            current = current->next;
        } while(current != head);
    }
    cout << size << endl;

    for(int i = 0; i < size; i++)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
