#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void improvedSelectionSort(vector<int>& numbers, int size)
{
    int left = 0;
    int right = size - 1;

    while(left < right)
    {
        int minIndex = left;
        int maxIndex = left;

        for(int i = left + 1; i <= right; i++)
        {
            if(numbers[i] < numbers[minIndex])
                minIndex = i;
            if(numbers[i] > numbers[maxIndex])
                maxIndex = i;
        }

        swap(numbers[left], numbers[minIndex]);
        if(maxIndex == left)
            maxIndex = minIndex;
        swap(numbers[right], numbers[maxIndex]);

        left++;
        right--;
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

    improvedSelectionSort(numbers, size);

    cout << "Sorted array: ";
    for(int i = 0; i < size; i++)
        cout << numbers[i] << " ";
    cout << endl;
    return 0;
}

