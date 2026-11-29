#include <iostream>
#include <queue>
using namespace std;

int main()
{
    int size;
    cout << "Enter number of elements: ";
    if(!(cin >> size) || size < 0)
    {
        cout << "Invalid queue size" << endl;
        return 0;
    }
    if(size % 2 != 0)
    {
        cout << "Queue size must be even" << endl;
        return 0;
    }

    queue<int> firstHalf;
    queue<int> secondHalf;
    cout << "Enter queue elements: ";
    for(int i = 0; i < size; i++)
    {
        int value;
        cin >> value;
        if(i < size / 2)
            firstHalf.push(value);
        else
            secondHalf.push(value);
    }

    cout << "Interleaved queue: ";
    while(!firstHalf.empty())
    {
        cout << firstHalf.front() << " ";
        firstHalf.pop();
        cout << secondHalf.front() << " ";
        secondHalf.pop();
    }
    cout << endl;
    return 0;
}
