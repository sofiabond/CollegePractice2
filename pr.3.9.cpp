#include <iostream>

using namespace std;

bool checkLimit(double amount, double limit)
{
    return amount <= limit;
}

void depositMoney(double& balance, double amount)
{
    if (amount > 0)
    {
        balance += amount;
        cout << "Рахунок успішно поповнено." << endl;
    }
    else
    {
        cout << "Помилка! Сума повинна бути більшою за 0." << endl;
    }
}

void withdrawMoney(double& balance, double amount, double limit)
{
    if (amount <= 0)
    {
        cout << "Помилка! Некоректна сума." << endl;
        return;
    }

    if (!checkLimit(amount, limit))
    {
        cout << "Перевищено ліміт зняття!" << endl;
        return;
    }

    if (amount > balance)
    {
        cout << "Недостатньо коштів на рахунку!" << endl;
        return;
    }

    balance -= amount;

    cout << "Кошти успішно знято." << endl;
}

int main()
{
    double balance = 5000.0;
    double limit = 3000.0;

    int choice;

    do
    {
        cout << "\n----- БАНКОМАТ -----" << endl;
        cout << "1. Перевірити баланс" << endl;
        cout << "2. Поповнити рахунок" << endl;
        cout << "3. Зняти кошти" << endl;
        cout << "4. Вихід" << endl;

        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Поточний баланс: "
                 << balance << " грн" << endl;
        }

        else if (choice == 2)
        {
            double amount;

            cout << "Введіть суму поповнення: ";
            cin >> amount;

            depositMoney(balance, amount);
        }

        else if (choice == 3)
        {
            double amount;

            cout << "Введіть суму зняття: ";
            cin >> amount;

            withdrawMoney(balance, amount, limit);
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
