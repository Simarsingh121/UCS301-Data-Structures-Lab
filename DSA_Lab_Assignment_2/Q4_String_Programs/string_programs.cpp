#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s1;
    string s2;

    cout << "Enter first string: ";
    getline(cin, s1);

    cout << "Enter second string: ";
    getline(cin, s2);



    cout << "Concatenated string: ";
    cout << s1 + s2 << endl;



    string reverseString = s1;

    int left = 0;
    int right = reverseString.length() - 1;

    while(left < right)
    {
        char temp = reverseString[left];

        reverseString[left] = reverseString[right];

        reverseString[right] = temp;

        left++;
        right--;
    }

    cout << "Reverse: " << reverseString << endl;


    string result = "";

    for(int i = 0; i < s1.length(); i++)
    {
        char ch = s1[i];

        if(ch != 'a' && ch != 'e' && ch != 'i' &&
           ch != 'o' && ch != 'u' &&
           ch != 'A' && ch != 'E' && ch != 'I' &&
           ch != 'O' && ch != 'U')
        {
            result = result + ch;
        }
    }

    cout << "Without vowels: " << result << endl;

    int n;

    cout << "Enter number of strings: ";
    cin >> n;

    cin.ignore();

    string a[100];

    for(int i = 0; i < n; i++)
    {
        getline(cin, a[i]);
    }

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(a[j] > a[j + 1])
            {
                string temp = a[j];

                a[j] = a[j + 1];

                a[j + 1] = temp;
            }
        }
    }

    cout << "Alphabetical order:" << endl;

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << endl;
    }

    char ch;

    cout << "Enter uppercase character: ";
    cin >> ch;

    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
    }

    cout << "Lowercase: " << ch;

    return 0;
}
