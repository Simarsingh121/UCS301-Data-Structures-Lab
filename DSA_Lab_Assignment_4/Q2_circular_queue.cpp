#include <iostream>
using namespace std;

const int SIZE = 5;
int queueArray[SIZE];
int frontIndex = -1;
int rearIndex = -1;

bool isEmpty()
{
    return frontIndex == -1;
}

bool isFull()
{
    return (rearIndex + 1) % SIZE == frontIndex;
}

void enqueue()
{
    if(isFull())
    {
        cout << "Queue overflow" << endl;
        return;
    }
    int value;
    cout << "Enter value: ";
    cin >> value;
    if(isEmpty())
        frontIndex = 0;
    rearIndex = (rearIndex + 1) % SIZE;
    queueArray[rearIndex] = value;
    cout << "Value enqueued" << endl;
}

void dequeue()
{
    if(isEmpty())
    {
        cout << "Queue underflow" << endl;
        return;
    }
    cout << "Dequeued value: " << queueArray[frontIndex] << endl;
    if(frontIndex == rearIndex)
    {
        frontIndex = -1;
        rearIndex = -1;
    }
    else
        frontIndex = (frontIndex + 1) % SIZE;
}

void display()
{
    if(isEmpty())
    {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue: ";
    int current = frontIndex;
    while(true)
    {
        cout << queueArray[current] << " ";
        if(current == rearIndex)
            break;
        current = (current + 1) % SIZE;
    }
    cout << endl;
}

void peek()
{
    if(isEmpty())
        cout << "Queue is empty" << endl;
    else
        cout << "Front value: " << queueArray[frontIndex] << endl;
}

int main()
{
    int choice;
    do
    {
        cout << "\n1. Enqueue\n2. Dequeue\n3. isEmpty\n4. isFull";
        cout << "\n5. Display\n6. Peek\n7. Exit\nEnter your choice: ";
        cin >> choice;
        if(choice == 1)
            enqueue();
        else if(choice == 2)
            dequeue();
        else if(choice == 3)
            cout << (isEmpty() ? "Queue is empty" : "Queue is not empty") << endl;
        else if(choice == 4)
            cout << (isFull() ? "Queue is full" : "Queue is not full") << endl;
        else if(choice == 5)
            display();
        else if(choice == 6)
            peek();
        else if(choice == 7)
            cout << "Program ended" << endl;
        else
            cout << "Invalid choice" << endl;
    } while(choice != 7);
    return 0;
}
