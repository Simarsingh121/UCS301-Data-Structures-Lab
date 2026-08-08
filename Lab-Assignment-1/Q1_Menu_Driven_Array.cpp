#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n = 0;
    int choice;
  
    while(true)
    {
        cout << "\n----- MENU -----\n";
        cout << "1. CREATE\n";
        cout << "2. DISPLAY\n";
        cout << "3. INSERT\n";
        cout << "4. DELETE\n";
        cout << "5. LINEAR SEARCH\n";
        cout << "6. EXIT\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1)
        {
            cout << "Enter number of elements: ";
            cin >> n;
            cout << "Enter elements:\n";

            int i = 0;
            while(i < n)
            {
                cin >> arr[i];
                i++;
            }
            cout << "Array created successfully.\n";
        }
        else if(choice == 2)
        {
            cout << "Array elements are: ";
            int i = 0;
            while(i < n)
            {
                cout << arr[i] << " ";
                i++;
            }
            cout << endl;
        }

        else if(choice == 3)
        {
            int position;
            int value;
            cout << "Enter position: ";
            cin >> position;
            cout << "Enter value: ";
            cin >> value;

            int i = n;

            while(i > position)
            {
                arr[i] = arr[i - 1];
                i--;
            }
            arr[position] = value;
            n++;

            cout << "Element inserted successfully.\n";
        }

        else if(choice == 4)
        {
            int position;
            cout << "Enter position to delete: ";
            cin >> position;
            int i = position;
            while(i < n - 1)
            {
                arr[i] = arr[i + 1];
                i++;
            }
            n--;
            cout << "Element deleted successfully.\n";
        }

        else if(choice == 5)
        {
            int value;
            int found = 0;
            cout << "Enter element to search: ";
            cin >> value;

            int i = 0;
            while(i < n)
            {
                if(arr[i] == value)
                {
                    cout << "Element found at position " << i << endl;
                    found = 1;
                    break;
                }
                i++;
            }
            if(found == 0)
            {
                cout << "Element not found.\n";
            }
        }
        else if(choice == 6)
        {
            cout << "Program ended.\n";
            break;
        }
        else
        {
            cout << "Invalid choice.\n";
        }
    }
    return 0;
}
