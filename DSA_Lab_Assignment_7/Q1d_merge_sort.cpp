#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& numbers, int left, int middle, int right)
{
    vector<int> temporary;
    int first = left;
    int second = middle + 1;

    while(first <= middle && second <= right)
    {
        if(numbers[first] <= numbers[second])
            temporary.push_back(numbers[first++]);
        else
            temporary.push_back(numbers[second++]);
    }
    while(first <= middle)
        temporary.push_back(numbers[first++]);
    while(second <= right)
        temporary.push_back(numbers[second++]);

    for(int i = 0; i < static_cast<int>(temporary.size()); i++)
        numbers[left + i] = temporary[i];
}

void mergeSort(vector<int>& numbers, int left, int right)
{
    if(left >= right)
        return;

    int middle = left + (right - left) / 2;
    mergeSort(numbers, left, middle);
    mergeSort(numbers, middle + 1, right);
    merge(numbers, left, middle, right);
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

    mergeSort(numbers, 0, size - 1);

    cout << "Sorted array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;
    return 0;
}
