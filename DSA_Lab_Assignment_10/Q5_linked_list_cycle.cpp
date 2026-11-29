#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

bool hasCycle(Node* head)
{
    unordered_set<Node*> visited;
    Node* current = head;
    while(current != nullptr)
    {
        if(visited.count(current) > 0)
            return true;
        visited.insert(current);
        current = current->next;
    }
    return false;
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

    vector<Node*> nodes;
    Node* head = nullptr;
    Node* tail = nullptr;
    cout << "Enter node values: ";
    for(int i = 0; i < size; i++)
    {
        int value;
        cin >> value;
        Node* node = new Node{value, nullptr};
        nodes.push_back(node);
        if(head == nullptr)
            head = node;
        else
            tail->next = node;
        tail = node;
    }

    int cycleIndex;
    cout << "Enter index for last node to point to (-1 for no cycle): ";
    if(!(cin >> cycleIndex))
    {
        for(Node* node : nodes)
            delete node;
        cout << "Invalid cycle index" << endl;
        return 0;
    }
    if((size == 0 && cycleIndex != -1) ||
       (size > 0 && (cycleIndex < -1 || cycleIndex >= size)))
    {
        for(Node* node : nodes)
            delete node;
        cout << "Invalid cycle index" << endl;
        return 0;
    }
    if(size > 0 && cycleIndex >= 0)
        tail->next = nodes[cycleIndex];

    cout << (hasCycle(head) ? "true" : "false") << endl;

    for(Node* node : nodes)
        delete node;
    return 0;
}
