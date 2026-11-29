#include <iostream>
#include <vector>
#include <utility>
using namespace std;

class PriorityQueue
{
private:
    vector<int> heap;

public:
    bool isEmpty()
    {
        return heap.empty();
    }

    void insert(int value)
    {
        heap.push_back(value);
        int child = static_cast<int>(heap.size()) - 1;
        while(child > 0)
        {
            int parent = (child - 1) / 2;
            if(heap[parent] >= heap[child])
                break;
            swap(heap[parent], heap[child]);
            child = parent;
        }
        cout << "Value inserted" << endl;
    }

    void removeHighest()
    {
        if(isEmpty())
        {
            cout << "Priority queue is empty" << endl;
            return;
        }
        cout << "Removed value: " << heap[0] << endl;
        heap[0] = heap.back();
        heap.pop_back();

        int parent = 0;
        int size = static_cast<int>(heap.size());
        while(true)
        {
            int left = 2 * parent + 1;
            int right = 2 * parent + 2;
            int largest = parent;
            if(left < size && heap[left] > heap[largest])
                largest = left;
            if(right < size && heap[right] > heap[largest])
                largest = right;
            if(largest == parent)
                break;
            swap(heap[parent], heap[largest]);
            parent = largest;
        }
    }

    void peek()
    {
        if(isEmpty())
            cout << "Priority queue is empty" << endl;
        else
            cout << "Highest-priority value: " << heap[0] << endl;
    }

    void display()
    {
        if(isEmpty())
        {
            cout << "Priority queue is empty" << endl;
            return;
        }
        cout << "Heap: ";
        for(int i = 0; i < static_cast<int>(heap.size()); i++)
            cout << heap[i] << " ";
        cout << endl;
    }
};

int main()
{
    PriorityQueue queue;
    int choice, value;
    do
    {
        cout << "\n1. Insert\n2. Remove highest-priority value\n3. Peek";
        cout << "\n4. Display heap\n5. Check if empty\n6. Exit\nEnter your choice: ";
        cin >> choice;
        if(choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            queue.insert(value);
        }
        else if(choice == 2)
            queue.removeHighest();
        else if(choice == 3)
            queue.peek();
        else if(choice == 4)
            queue.display();
        else if(choice == 5)
            cout << (queue.isEmpty() ? "Queue is empty" : "Queue is not empty") << endl;
        else if(choice == 6)
            cout << "Program ended" << endl;
        else
            cout << "Invalid choice" << endl;
    } while(choice != 6);
    return 0;
}

