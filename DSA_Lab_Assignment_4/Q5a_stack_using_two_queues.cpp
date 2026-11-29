#include <iostream>
#include <queue>
using namespace std;

class StackUsingTwoQueues
{
private:
    queue<int> firstQueue;
    queue<int> secondQueue;

public:
    bool isEmpty()
    {
        return firstQueue.empty();
    }

    void push(int value)
    {
        secondQueue.push(value);
        while(!firstQueue.empty())
        {
            secondQueue.push(firstQueue.front());
            firstQueue.pop();
        }
        queue<int> temporary = firstQueue;
        firstQueue = secondQueue;
        secondQueue = temporary;
        cout << "Value pushed" << endl;
    }

    void pop()
    {
        if(isEmpty())
        {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Popped value: " << firstQueue.front() << endl;
        firstQueue.pop();
    }

    void top()
    {
        if(isEmpty())
            cout << "Stack is empty" << endl;
        else
            cout << "Top value: " << firstQueue.front() << endl;
    }

    void display()
    {
        if(isEmpty())
        {
            cout << "Stack is empty" << endl;
            return;
        }
        queue<int> copy = firstQueue;
        cout << "Stack (top to bottom): ";
        while(!copy.empty())
        {
            cout << copy.front() << " ";
            copy.pop();
        }
        cout << endl;
    }
};

int main()
{
    StackUsingTwoQueues stack;
    int choice, value;
    do
    {
        cout << "\n1. Push\n2. Pop\n3. Top\n4. isEmpty\n5. Display\n6. Exit\nEnter your choice: ";
        cin >> choice;
        if(choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            stack.push(value);
        }
        else if(choice == 2)
            stack.pop();
        else if(choice == 3)
            stack.top();
        else if(choice == 4)
            cout << (stack.isEmpty() ? "Stack is empty" : "Stack is not empty") << endl;
        else if(choice == 5)
            stack.display();
        else if(choice == 6)
            cout << "Program ended" << endl;
        else
            cout << "Invalid choice" << endl;
    } while(choice != 6);
    return 0;
}
