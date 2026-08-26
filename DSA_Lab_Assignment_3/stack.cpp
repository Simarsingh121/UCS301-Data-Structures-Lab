#include <iostream>
using namespace std;

#define SIZE 3

int top = -1;
int mystack[SIZE];

// Push operation
void push(int element)
{
    if (top == SIZE - 1)
    {
        cout << "STACK is OVERFLOW" << endl;
        return;
    }

    top++;
    mystack[top] = element;
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        cout << "Stack is UNDERFLOW" << endl;
        return;
    }

    cout << "Popped element: " << mystack[top] << endl;
    top--;
}

// Display stack
void show_mystack()
{
    for (int i = top; i >= 0; i--)
    {
        cout << mystack[i] << endl;
    }
}

int main()
{
    push(10);
    push(20);
    push(30);

    pop();
    pop();
    pop();
    pop();

    show_mystack();

    return 0;
}