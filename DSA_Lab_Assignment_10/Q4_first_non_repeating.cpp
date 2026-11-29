#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    int size;
    cout << "Enter array size: ";
    if(!(cin >> size) || size < 0)
    {
        cout << "Invalid array size" << endl;
        return 0;
    }

    vector<int> numbers(size);
    unordered_map<int, int> frequency;

    cout << "Enter array elements: ";
    for(int i = 0; i < size; i++)
    {
        cin >> numbers[i];
        frequency[numbers[i]]++;
    }

    bool found = false;
    for(int value : numbers)
    {
        if(frequency[value] == 1)
        {
            cout << "First non-repeating element: " << value << endl;
            found = true;
            break;
        }
    }
    if(!found)
        cout << "No non-repeating element exists" << endl;
    return 0;
}
