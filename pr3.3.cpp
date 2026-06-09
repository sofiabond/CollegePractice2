include <iostream>
#include <string>

using namespace std;

void reverseString(string text)
{
    for (int i = text.length() - 1; i >= 0; i--)
    {
        cout << text[i];
    }

    cout << endl;
}

int main()
{
    string inputText;

    cout << "Введіть рядок: ";
    getline(cin, inputText);

    cout << "Рядок у зворотному порядку: ";
    reverseString(inputText);

    return 0;
}
