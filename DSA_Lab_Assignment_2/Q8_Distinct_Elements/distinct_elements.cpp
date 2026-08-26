#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[100];

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int count = 0;

    for(int i = 0; i < n; i++)
    {
        bool found = false;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                found = true;
                break;
            }
        }

        if(found == false)
        {
            count++;
        }
    }

    cout << "Number of distinct elements: " << count;

    return 0;
}
