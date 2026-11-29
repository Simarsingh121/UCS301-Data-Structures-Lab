#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void heapify(vector<int>& numbers, int size, int root, bool maxHeap)
{
    int selected = root;
    int left = 2 * root + 1;
    int right = 2 * root + 2;

    if(left < size && (maxHeap ? numbers[left] > numbers[selected] : numbers[left] < numbers[selected]))
        selected = left;
    if(right < size && (maxHeap ? numbers[right] > numbers[selected] : numbers[right] < numbers[selected]))
        selected = right;

    if(selected != root)
    {
        swap(numbers[root], numbers[selected]);
        heapify(numbers, size, selected, maxHeap);
    }
}

void heapSort(vector<int>& numbers, bool increasing)
{
    int size = static_cast<int>(numbers.size());
    bool maxHeap = increasing;
    for(int i = size / 2 - 1; i >= 0; i--)
        heapify(numbers, size, i, maxHeap);

    for(int end = size - 1; end > 0; end--)
    {
        swap(numbers[0], numbers[end]);
        heapify(numbers, end, 0, maxHeap);
    }
}

int main()
{
    int size, choice;
    cout << "Enter array size: ";
    cin >> size;
    if(size < 0)
        size = 0;

    vector<int> numbers(size);
    cout << "Enter array elements: ";
    for(int i = 0; i < size; i++)
        cin >> numbers[i];

    cout << "1. Increasing order\n2. Decreasing order\nEnter choice: ";
    cin >> choice;
    if(choice != 1 && choice != 2)
    {
        cout << "Invalid choice" << endl;
        return 0;
    }
    heapSort(numbers, choice == 1);

    cout << "Sorted array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;
    return 0;
}

