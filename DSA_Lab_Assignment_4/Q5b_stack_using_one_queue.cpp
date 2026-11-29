#include <iostream>
#include <queue>
using namespace std;

class StackUsingOneQueue
{
private:
    queue<int> values;

public:
    bool isEmpty()
    {
        return values.empty();
    }

    void push(int value)
    {
        int previousSize = static_cast<int>(values.size());
        values.push(value);
        for(int i = 0; i < previousSize; i++)
        {
            values.push(values.front());
            values.pop();
        }
        cout << "Value pushed" << endl;
    }

    void pop()
    {
        if(isEmpty())
        {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Popped value: " << values.front() << endl;
        values.pop();
    }

    void top()
    {
        if(isEmpty())
            cout << "Stack is empty" << endl;
        else
            cout << "Top value: " << values.front() << endl;
    }

    void display()
    {
        if(isEmpty())
        {
            cout << "Stack is empty" << endl;
            return;
        }
        queue<int> copy = values;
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
    StackUsingOneQueue stack;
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
