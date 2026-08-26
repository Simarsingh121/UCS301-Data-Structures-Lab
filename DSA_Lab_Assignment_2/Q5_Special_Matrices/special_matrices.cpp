#include <iostream>
using namespace std;


// 1. Diagonal Matrix
void diagonalMatrix(int n)
{
    int a[100];

    cout << "\nEnter diagonal elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Diagonal Matrix:" << endl;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j)
                cout << a[i] << " ";
            else
                cout << "0 ";
        }

        cout << endl;
    }
}


// 2. Tri-diagonal Matrix
void triDiagonalMatrix(int n)
{
    int a[100];

    cout << "\nEnter tri-diagonal elements: ";

    int k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(j >= i - 1 && j <= i + 1)
            {
                cin >> a[k];
                k++;
            }
        }
    }

    cout << "Tri-diagonal Matrix:" << endl;

    k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(j >= i - 1 && j <= i + 1)
            {
                cout << a[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }

        cout << endl;
    }
}


// 3. Lower Triangular Matrix
void lowerTriangularMatrix(int n)
{
    int a[100];

    cout << "\nEnter lower triangular elements: ";

    int k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            cin >> a[k];
            k++;
        }
    }

    cout << "Lower Triangular Matrix:" << endl;

    k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(j <= i)
            {
                cout << a[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }

        cout << endl;
    }
}


// 4. Upper Triangular Matrix
void upperTriangularMatrix(int n)
{
    int a[100];

    cout << "\nEnter upper triangular elements: ";

    int k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = i; j < n; j++)
        {
            cin >> a[k];
            k++;
        }
    }

    cout << "Upper Triangular Matrix:" << endl;

    k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(j >= i)
            {
                cout << a[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }

        cout << endl;
    }
}


// 5. Symmetric Matrix
void symmetricMatrix(int n)
{
    int a[100];

    cout << "\nEnter upper triangular elements: ";

    int k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = i; j < n; j++)
        {
            cin >> a[k];
            k++;
        }
    }

    cout << "Symmetric Matrix:" << endl;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i <= j)
            {
                // Find position of upper triangular element
                int index = i * n - (i * (i - 1)) / 2 + (j - i);

                cout << a[index] << " ";
            }
            else
            {
                // Use mirror position
                int index = j * n - (j * (j - 1)) / 2 + (i - j);

                cout << a[index] << " ";
            }
        }

        cout << endl;
    }
}


int main()
{
    int n;

    cout << "Enter size of matrix: ";
    cin >> n;

    diagonalMatrix(n);

    triDiagonalMatrix(n);

    lowerTriangularMatrix(n);

    upperTriangularMatrix(n);

    symmetricMatrix(n);

    return 0;
}
