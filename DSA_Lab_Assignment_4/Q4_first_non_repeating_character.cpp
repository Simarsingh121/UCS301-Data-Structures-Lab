#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int size;
    cout << "Enter number of characters: ";
    if(!(cin >> size) || size < 0)
    {
        cout << "Invalid stream size" << endl;
        return 0;
    }

    vector<int> frequency(256, 0);
    queue<char> characters;
    cout << "Enter characters: ";
    for(int i = 0; i < size; i++)
    {
        char value;
        cin >> value;
        frequency[static_cast<unsigned char>(value)]++;
        characters.push(value);

        while(!characters.empty() && frequency[static_cast<unsigned char>(characters.front())] > 1)
            characters.pop();

        if(characters.empty())
            cout << "-1 ";
        else
            cout << characters.front() << " ";
    }
    cout << endl;
    return 0;
}
