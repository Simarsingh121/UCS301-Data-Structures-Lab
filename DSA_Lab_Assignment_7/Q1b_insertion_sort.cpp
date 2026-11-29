#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& numbers, int size)
{
    for(int i = 1; i < size; i++)
    {
        int value = numbers[i];
        int j = i - 1;
        while(j >= 0 && numbers[j] > value)
        {
            numbers[j + 1] = numbers[j];
            j--;
        }
        numbers[j + 1] = value;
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

    insertionSort(numbers, size);

    cout << "Sorted array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;
    return 0;
}
