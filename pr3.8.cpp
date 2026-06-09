#include <iostream>
#include <string>

using namespace std;

string inputPassword()
{
    string password;

    cout << "Введіть пароль: ";
    getline(cin, password);

    return password;
}

bool checkPassword(string enteredPassword, string correctPassword)
{
    return enteredPassword == correctPassword;
}

int main()
{
    string correctPassword = "1234";

    int attempts = 0;
    int maxAttempts = 3;

    while (attempts < maxAttempts)
    {
        string enteredPassword = inputPassword();

        if (checkPassword(enteredPassword, correctPassword))
        {
            cout << "Доступ дозволено!" << endl;
            return 0;
        }

        attempts++;

        cout << "Невірний пароль!" << endl;
        cout << "Залишилось спроб: "
             << maxAttempts - attempts
             << endl;
    }

    cout << "Доступ заблоковано!" << endl;

    return 0;
}
