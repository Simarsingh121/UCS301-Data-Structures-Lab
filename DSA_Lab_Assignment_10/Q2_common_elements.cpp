#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main()
{
    int firstSize, secondSize;
    cout << "Enter sizes of both arrays: ";
    if(!(cin >> firstSize >> secondSize) || firstSize < 0 || secondSize < 0)
    {
        cout << "Invalid array size" << endl;
        return 0;
    }

    vector<int> first(firstSize);
    vector<int> second(secondSize);
    unordered_set<int> secondValues;
    unordered_set<int> displayed;

    cout << "Enter first array: ";
    for(int i = 0; i < firstSize; i++)
        cin >> first[i];

    cout << "Enter second array: ";
    for(int i = 0; i < secondSize; i++)
    {
        cin >> second[i];
        secondValues.insert(second[i]);
    }

    cout << "Common elements: ";
    bool found = false;
    for(int value : first)
    {
        if(secondValues.count(value) > 0 && displayed.insert(value).second)
        {
            cout << value << " ";
            found = true;
        }
    }
    if(!found)
        cout << "None";
    cout << endl;
    return 0;
}
