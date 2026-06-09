#include <iostream>
#include <string>

using namespace std;

void sortByLength(string arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j].length() > arr[j + 1].length())
            {
                string temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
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

    sortByLength(texts, size);

    cout << "\nВідсортований масив:" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << texts[i] << endl;
    }

    return 0;
}
