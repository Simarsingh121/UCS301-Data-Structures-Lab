#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int partition(vector<int>& numbers, int low, int high)
{
    int pivot = numbers[high];
    int smaller = low - 1;
    for(int i = low; i < high; i++)
    {
        if(numbers[i] <= pivot)
        {
            smaller++;
            swap(numbers[smaller], numbers[i]);
        }
    }
    swap(numbers[smaller + 1], numbers[high]);
    return smaller + 1;
}

void quickSort(vector<int>& numbers, int low, int high)
{
    if(low < high)
    {
        int pivotIndex = partition(numbers, low, high);
        quickSort(numbers, low, pivotIndex - 1);
        quickSort(numbers, pivotIndex + 1, high);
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

    quickSort(numbers, 0, size - 1);

    cout << "Sorted array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;
    return 0;
}

