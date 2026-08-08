#include <iostream>
using namespace std;

int main()
{
    int matrix[10][10];
    int rows, columns;

    cout << "Enter rows and columns: ";
    cin >> rows >> columns;

    cout << "Enter matrix:\n";

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < columns; j++)
        {
            cin >> matrix[i][j];
        }
    }

    cout << "Transpose of matrix:\n";

    for(int j = 0; j < columns; j++)
    {
        for(int i = 0; i < rows; i++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
