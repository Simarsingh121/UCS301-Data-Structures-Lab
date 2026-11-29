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
    vector<int> order;
    unordered_map<int, int> frequency;

    cout << "Enter array elements: ";
    for(int i = 0; i < size; i++)
    {
        cin >> numbers[i];
        if(frequency[numbers[i]] == 0)
            order.push_back(numbers[i]);
        frequency[numbers[i]]++;
    }

    for(int value : order)
    {
        cout << value << " -> " << frequency[value] << " time";
        if(frequency[value] != 1)
            cout << "s";
        cout << endl;
    }
    return 0;
}
