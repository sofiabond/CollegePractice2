#include <iostream>
#include <string>

using namespace std;

void filterStrings(string arr[], int size)
{
    cout << "\nВідфільтрований масив:" << endl;

    for (int i = 0; i < size; i++)
    {
        if (arr[i].length() > 3)
        {
            cout << arr[i] << endl;
        }
    }
}

int main()
{
    int size;

    cout << "Введіть кількість рядків: ";
    cin >> size;

    cin.ignore();

    string texts[size];

    cout << "Введіть рядки:" << endl;

    for (int i = 0; i < size; i++)
    {
        getline(cin, texts[i]);
    }

    filterStrings(texts, size);

    return 0;
}
