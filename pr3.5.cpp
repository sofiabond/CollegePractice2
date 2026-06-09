#include <iostream>

using namespace std;

int countEvenNumbers(int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int size;

    cout << "Введіть кількість елементів масиву: ";
    cin >> size;

    int numbers[size];

    cout << "Введіть елементи масиву:" << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> numbers[i];
    }

    int result = countEvenNumbers(numbers, size);

    cout << "Кількість парних елементів: "
         << result << endl;

    return 0;
}
