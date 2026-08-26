#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[100];

    for(int i = 0; i < n - 1; i++)
    {
        cin >> a[i];
    }

    // Linear method

    int sum = n * (n + 1) / 2;

    int arraySum = 0;

    for(int i = 0; i < n - 1; i++)
    {
        arraySum = arraySum + a[i];
    }

    int missing = sum - arraySum;

    cout << "Missing number using linear method: "
         << missing << endl;


    // Binary Search method

    int low = 0;
    int high = n - 2;

    while(low <= high)
    {
        int mid = (low + high) / 2;

        if(a[mid] == mid + 1)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    cout << "Missing number using binary search: "
         << low + 1;

    return 0;
}
