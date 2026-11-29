#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void selectionSort(vector<int>& numbers, int size)
{
    for(int i = 0; i < size - 1; i++)
    {
        int minIndex = i;
        for(int j = i + 1; j < size; j++)
        {
            if(numbers[j] < numbers[minIndex])
                minIndex = j;
        }
        swap(numbers[i], numbers[minIndex]);
    }
}

int main()
{
    int size;
    cout << "Enter array size: ";
    cin >> size;
    if(size < 0)
        size = 0;

    vector<int> numbers(size);
    cout << "Enter array elements: ";
    for(int i = 0; i < size; i++)
        cin >> numbers[i];

    selectionSort(numbers, size);

    cout << "Sorted array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;
    return 0;
}

