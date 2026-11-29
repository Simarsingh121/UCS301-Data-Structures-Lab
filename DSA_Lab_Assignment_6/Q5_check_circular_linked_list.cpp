#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

bool isCircular(Node* head)
{
    if(head == nullptr)
        return false;

    Node* slow = head;
    Node* fast = head;
    do
    {
        if(fast == nullptr || fast->next == nullptr)
            return false;
        slow = slow->next;
        fast = fast->next->next;
    } while(slow != fast);

    slow = head;
    while(slow != fast)
    {
        slow = slow->next;
        fast = fast->next;
    }
    return slow == head;
}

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

    int connectToHead;
    cout << "Connect last node to head? (1 yes, 0 no): ";
    cin >> connectToHead;
    if(tail != nullptr && connectToHead == 1)
        tail->next = head;

    cout << (isCircular(head) ? "True" : "False") << endl;

    if(tail != nullptr && tail->next == head)
        tail->next = nullptr;
    while(head != nullptr)
    {
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
