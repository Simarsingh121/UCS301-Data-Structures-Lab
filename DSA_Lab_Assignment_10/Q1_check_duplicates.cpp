#include <iostream>
#include <vector>
#include <unordered_set>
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
    unordered_set<int> seen;
    bool duplicate = false;

    cout << "Enter array elements: ";
    for(int i = 0; i < size; i++)
    {
        cin >> numbers[i];
        if(!seen.insert(numbers[i]).second)
            duplicate = true;
    }

    cout << (duplicate ? "true" : "false") << endl;
    return 0;
}
