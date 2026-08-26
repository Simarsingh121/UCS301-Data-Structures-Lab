#include <iostream>
using namespace std;

void display(int a[100][3])
{
    for(int i = 0; i <= a[0][2]; i++)
    {
        cout << a[i][0] << " "
             << a[i][1] << " "
             << a[i][2] << endl;
    }
}

void transpose(int a[100][3], int t[100][3])
{
    t[0][0] = a[0][1];
    t[0][1] = a[0][0];
    t[0][2] = a[0][2];

    int k = 1;

    for(int j = 0; j < a[0][1]; j++)
    {
        for(int i = 1; i <= a[0][2]; i++)
        {
            if(a[i][1] == j)
            {
                t[k][0] = a[i][1];
                t[k][1] = a[i][0];
                t[k][2] = a[i][2];

                k++;
            }
        }
    }
}

void addition(int a[100][3], int b[100][3], int c[100][3])
{
    int i = 1;
    int j = 1;
    int k = 1;

    c[0][0] = a[0][0];
    c[0][1] = a[0][1];

    while(i <= a[0][2] && j <= b[0][2])
    {
        if(a[i][0] == b[j][0] && a[i][1] == b[j][1])
        {
            int x = a[i][2] + b[j][2];

            if(x != 0)
            {
                c[k][0] = a[i][0];
                c[k][1] = a[i][1];
                c[k][2] = x;
                k++;
            }

            i++;
            j++;
        }
        else if(a[i][0] < b[j][0] ||
               (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
        {
            c[k][0] = a[i][0];
            c[k][1] = a[i][1];
            c[k][2] = a[i][2];

            i++;
            k++;
        }
        else
        {
            c[k][0] = b[j][0];
            c[k][1] = b[j][1];
            c[k][2] = b[j][2];

            j++;
            k++;
        }
    }

    while(i <= a[0][2])
    {
        c[k][0] = a[i][0];
        c[k][1] = a[i][1];
        c[k][2] = a[i][2];

        i++;
        k++;
    }

    while(j <= b[0][2])
    {
        c[k][0] = b[j][0];
        c[k][1] = b[j][1];
        c[k][2] = b[j][2];

        j++;
        k++;
    }

    c[0][2] = k - 1;
}

void multiplication(int a[100][3], int b[100][3], int c[100][3])
{
    int temp[50][50] = {0};

    for(int i = 1; i <= a[0][2]; i++)
    {
        for(int j = 1; j <= b[0][2]; j++)
        {
            if(a[i][1] == b[j][0])
            {
                int r = a[i][0];
                int col = b[j][1];

                temp[r][col] =
                    temp[r][col] + a[i][2] * b[j][2];
            }
        }
    }

    int k = 1;

    c[0][0] = a[0][0];
    c[0][1] = b[0][1];

    for(int i = 0; i < a[0][0]; i++)
    {
        for(int j = 0; j < b[0][1]; j++)
        {
            if(temp[i][j] != 0)
            {
                c[k][0] = i;
                c[k][1] = j;
                c[k][2] = temp[i][j];

                k++;
            }
        }
    }

    c[0][2] = k - 1;
}

int main()
{
    int a[100][3];
    int b[100][3];

    int t[100][3];
    int c[100][3];
    int m[100][3];

    cout << "Enter rows, columns and non zero elements of A: ";
    cin >> a[0][0] >> a[0][1] >> a[0][2];

    cout << "Enter triplet elements of A:" << endl;

    for(int i = 1; i <= a[0][2]; i++)
    {
        cin >> a[i][0] >> a[i][1] >> a[i][2];
    }

    cout << "Enter rows, columns and non zero elements of B: ";
    cin >> b[0][0] >> b[0][1] >> b[0][2];

    cout << "Enter triplet elements of B:" << endl;

    for(int i = 1; i <= b[0][2]; i++)
    {
        cin >> b[i][0] >> b[i][1] >> b[i][2];
    }

    cout << "\nTranspose of A:" << endl;

    transpose(a, t);
    display(t);

    cout << "\nAddition of A and B:" << endl;

    if(a[0][0] == b[0][0] && a[0][1] == b[0][1])
    {
        addition(a, b, c);
        display(c);
    }
    else
    {
        cout << "Addition not possible";
    }

    cout << "\nMultiplication of A and B:" << endl;

    if(a[0][1] == b[0][0])
    {
        multiplication(a, b, m);
        display(m);
    }
    else
    {
        cout << "Multiplication not possible";
    }

    return 0;
}
