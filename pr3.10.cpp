#include <iostream>

using namespace std;

void carEntry(int& occupiedPlaces, int maxPlaces)
{
    if (occupiedPlaces < maxPlaces)
    {
        occupiedPlaces++;
        cout << "Автомобіль успішно заїхав на паркінг." << endl;
    }
    else
    {
        cout << "Паркінг заповнений! Вільних місць немає." << endl;
    }
}

void carExit(int& occupiedPlaces)
{
    if (occupiedPlaces > 0)
    {
        occupiedPlaces--;
        cout << "Автомобіль успішно виїхав з паркінгу." << endl;
    }
    else
    {
        cout << "Паркінг порожній!" << endl;
    }
}

void showParkingStatus(int occupiedPlaces, int maxPlaces)
{
    cout << "Зайнято місць: "
         << occupiedPlaces
         << " із "
         << maxPlaces
         << endl;

    cout << "Вільно місць: "
         << maxPlaces - occupiedPlaces
         << endl;
}

int main()
{
    int maxPlaces = 100;
    int occupiedPlaces = 10;

    int choice;

    do
    {
        cout << "\n===== АВТОМОБІЛЬНИЙ ПАРКІНГ =====" << endl;
        cout << "1. Заїзд автомобіля" << endl;
        cout << "2. Виїзд автомобіля" << endl;
        cout << "3. Перевірити заповненість" << endl;
        cout << "4. Вихід" << endl;

        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 1)
        {
            carEntry(occupiedPlaces, maxPlaces);
        }
        else if (choice == 2)
        {
            carExit(occupiedPlaces);
        }
        else if (choice == 3)
        {
            showParkingStatus(occupiedPlaces, maxPlaces);
        }
        else if (choice == 4)
        {
            cout << "Роботу завершено." << endl;
        }
        else
        {
            cout << "Невірний пункт меню!" << endl;
        }

    } while (choice != 4);

    return 0;
}
