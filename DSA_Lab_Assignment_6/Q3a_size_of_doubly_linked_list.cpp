#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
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
        Node* node = new Node{value, tail, nullptr};
        if(head == nullptr)
            head = node;
        else
            tail->next = node;
        tail = node;
    }

    int size = 0;
    Node* current = head;
    while(current != nullptr)
    {
        size++;
        current = current->next;
    }
    cout << size << endl;

    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
