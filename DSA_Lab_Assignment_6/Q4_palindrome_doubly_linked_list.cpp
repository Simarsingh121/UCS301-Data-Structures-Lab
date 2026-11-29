#include <iostream>
using namespace std;

struct Node
{
    char data;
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
        char value;
        cin >> value;
        Node* node = new Node{value, tail, nullptr};
        if(head == nullptr)
            head = node;
        else
            tail->next = node;
        tail = node;
    }

    bool palindrome = true;
    Node* left = head;
    Node* right = tail;
    for(int i = 0; i < n / 2; i++)
    {
        if(left->data != right->data)
        {
            palindrome = false;
            break;
        }
        left = left->next;
        right = right->prev;
    }
    cout << (palindrome ? "True" : "False") << endl;

    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
